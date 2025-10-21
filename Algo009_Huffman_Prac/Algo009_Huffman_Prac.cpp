#include <iostream>
#include <string>
#include <queue>
#include <map>
#include <fstream>
using namespace std;

// 허프만 트리의 노드를 나타내는 구조체
struct Node {
    char ch;              // 문자 (내부 노드의 경우 '\0')
    int freq;             // 빈도수
    Node* left;           // 왼쪽 자식 노드의 주소를 저장하는 포인터
    // *는 "주소를 저장하는 변수"라는 의미
    // 노드끼리 연결하기 위해 자식 노드가 어디 있는지 주소를 저장
    Node* right;          // 오른쪽 자식 노드의 주소를 저장하는 포인터

    // 생성자: 노드 초기화
    Node(char c, int f) {
        ch = c;
        freq = f;
        left = NULL;      // NULL은 "아직 연결된 자식이 없다"는 의미
        right = NULL;
    }
};

// 우선순위 큐에서 빈도수가 작은 노드가 우선순위를 갖도록 하는 비교 구조체
struct Compare {
    // Node*는 "노드의 주소"를 받는다는 의미
    bool operator()(Node* a, Node* b) {
        // a->freq 는 "a가 가리키는 노드의 freq 값"을 의미
        // ->는 포인터를 통해 구조체의 멤버에 접근하는 문법
        return a->freq > b->freq;  // 빈도수가 작을수록 우선순위가 높음 / true또는 fasle 반환해줌
    }
};

// 문자가 알파벳인지 확인하는 함수
// 대문자(A-Z) 또는 소문자(a-z)인 경우 true 반환
bool isAlphabet(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

// 허프만 트리를 순회하며 각 문자의 코드를 생성하는 함수
// Node* root: 현재 방문 중인 노드의 주소
// string code: 현재까지 만들어진 이진 코드 (0과 1의 조합)
// map<char, string>& huffmanCode: 각 문자별 허프만 코드를 저장할 맵 (참조로 전달)
void makeHuffmanCode(Node* root, string code, map<char, string>& huffmanCode) {
    // 베이스 케이스: 노드가 없으면 종료
    if (root == NULL) {  // NULL은 "가리키는 노드가 없음"을 의미
        return;
    }

    // 리프 노드(실제 문자가 있는 노드)에 도달하면 코드 저장
    // root->left는 "root가 가리키는 노드의 왼쪽 자식 주소"
    // root->right는 "root가 가리키는 노드의 오른쪽 자식 주소"
    // 둘 다 NULL이면 자식이 없는 리프 노드
    if (root->left == NULL && root->right == NULL) {
        // root->ch는 "root가 가리키는 노드의 문자"
        huffmanCode[root->ch] = code;  // 맵에 [문자: 코드] 저장
        // root->freq는 "root가 가리키는 노드의 빈도수"
        cout << "'" << root->ch << "' : " << code << " (빈도수: " << root->freq << ")" << endl;
    }

    // 왼쪽 자식으로 이동 (코드에 0 추가)
    // 재귀 호출: 왼쪽 자식 노드를 root로 하여 다시 함수 실행
    makeHuffmanCode(root->left, code + "0", huffmanCode);

    // 오른쪽 자식으로 이동 (코드에 1 추가)
    // 재귀 호출: 오른쪽 자식 노드를 root로 하여 다시 함수 실행
    makeHuffmanCode(root->right, code + "1", huffmanCode);
}

// 허프만 트리를 만드는 함수
// 반환 타입이 Node*: 만들어진 트리의 루트 노드 주소를 반환
Node* buildHuffmanTree(string text) {
    // 1단계: 각 문자의 빈도수를 계산
    // map<char, int>: [문자, 빈도수] 쌍을 저장하는 자료구조
    map<char, int> frequency;
    cout << "\n=== 1단계: 문자 빈도수 계산 ===" << endl;

    // 텍스트의 모든 문자를 순회하며 빈도수 카운트
    for (int i = 0; i < text.length(); i++) {
        frequency[text[i]]++;  // 해당 문자의 빈도수를 1 증가
    }

    // pair<char, int>: 맵의 각 요소는 (문자, 빈도수) 쌍
    // for (타입 변수명 : 컨테이너): "컨테이너의 각 요소를 변수에 담아서 반복"
    for (pair<char, int> p : frequency) {
        // p.first는 "p의 첫 번째 값(문자)"
        // p.second는 "p의 두 번째 값(빈도수)"
        cout << "'" << p.first << "' : " << p.second << "번" << endl;
    }

    // 2단계: 우선순위 큐 생성 및 각 문자에 대한 노드 삽입
    cout << "\n=== 2단계: 우선순위 큐에 노드 삽입 ===" << endl;
    // priority_queue<Node*, vector<Node*>, Compare>:
    // - Node*: 노드의 주소를 저장
    // - vector<Node*>: 내부적으로 벡터를 사용하여 저장
    // - Compare: 우선순위 비교 기준 (빈도수가 작을수록 우선)
    priority_queue<Node*, vector<Node*>, Compare> pq;

    // 각 (문자, 빈도수) 쌍에 대해 노드를 만들어서 큐에 삽입
    for (pair<char, int> p : frequency) {
        // new Node(...): 메모리에 새 노드를 생성하고 그 주소를 반환
        // p.first: 문자, p.second: 빈도수
        Node* newNode = new Node(p.first, p.second);
        pq.push(newNode);  // 노드의 주소를 큐에 삽입
    }
    cout << "총 " << pq.size() << "개의 노드가 큐에 삽입되었습니다." << endl;

    // 3단계: 허프만 트리 구축
    cout << "\n=== 3단계: 허프만 트리 구축 ===" << endl;
    int step = 1;

    // 큐에 2개 이상의 노드가 있는 동안 반복
    while (pq.size() >= 2) {
        // 4단계: 빈도수가 가장 작은 2개의 노드를 큐에서 제거
        Node* left = pq.top();   // top(): 큐에서 우선순위가 가장 높은(빈도수가 가장 작은) 노드의 주소 반환
        pq.pop();                // pop(): 큐에서 해당 노드 제거

        Node* right = pq.top();  // 두 번째로 빈도수가 작은 노드의 주소 반환
        pq.pop();

        cout << "단계 " << step++ << ": ";
        // left->freq: "left가 가리키는 노드의 빈도수"
        // right->freq: "right가 가리키는 노드의 빈도수"
        cout << "빈도수 " << left->freq << "와 " << right->freq << "를 합침 -> ";

        // 5단계: 새 노드를 만들고 두 노드를 자식으로 연결
        // 6단계: 새 노드의 빈도수는 두 자식의 빈도수 합
        // '\0'은 "내부 노드"를 의미 (실제 문자가 아님)
        Node* parent = new Node('\0', left->freq + right->freq);
        // parent->left: "parent가 가리키는 노드의 left 포인터에 left 주소 저장"
        parent->left = left;    // 왼쪽 자식 연결
        // parent->right: "parent가 가리키는 노드의 right 포인터에 right 주소 저장"
        parent->right = right;  // 오른쪽 자식 연결

        // parent->freq: "parent가 가리키는 노드의 빈도수"
        cout << "새 노드 빈도수 " << parent->freq << endl;

        // 7단계: 새 노드를 큐에 삽입
        pq.push(parent); // C++의 우선순위큐가 알아서 정렬해줌
    }

    // 8단계: 큐에 남은 마지막 노드가 허프만 트리의 루트
    cout << "\n허프만 트리 구축 완료!" << endl;
    return pq.top();  // 루트 노드의 주소를 반환
}

int main() {
    // 파일에서 텍스트 읽어오기
    string text = "";     // 최종적으로 저장될 텍스트 (알파벳만)
    string line;          // 파일에서 한 줄씩 읽을 때 사용할 임시 변수

    // ifstream: input file stream의 약자
    // 파일에서 데이터를 읽어오는 스트림 객체
    ifstream inputFile("Yesterday.txt");

    // 파일이 제대로 열렸는지 확인
    // is_open(): 파일이 성공적으로 열렸으면 true, 실패하면 false 반환
    if (!inputFile.is_open()) {  // !는 "not"을 의미 (열리지 않았으면)
        cout << "파일을 열 수 없습니다! Yesterday.txt 파일이 같은 폴더에 있는지 확인하세요." << endl;
        return 1;  // 오류 코드 1을 반환하며 프로그램 종료
    }

    cout << "=== 파일 읽기 및 필터링 ===" << endl;
    int totalChars = 0;      // 전체 문자 개수
    int filteredChars = 0;   // 필터링된 문자 개수

    // getline(): 파일에서 한 줄을 읽어서 line 변수에 저장
    // 파일의 끝까지 반복
    while (getline(inputFile, line)) {
        // 각 줄의 모든 문자를 하나씩 검사
        for (int i = 0; i < line.length(); i++) {
            char c = line[i];  // 현재 문자를 c에 저장
            totalChars++;      // 전체 문자 개수 증가

            // isAlphabet() 함수로 알파벳인지 확인
            // 알파벳인 경우에만 text에 추가
            if (isAlphabet(c)) {
                text += c;        // 문자열 끝에 문자 추가
                filteredChars++;  // 필터링된 문자 개수 증가
            }
            // 알파벳이 아닌 경우 (공백, 특수문자 등)는 무시됨
        }
    }

    inputFile.close();  // 파일 사용이 끝났으므로 닫기

    cout << "전체 문자 개수: " << totalChars << "개" << endl;
    cout << "제거된 문자 개수: " << (totalChars - filteredChars) << "개" << endl;
    cout << "남은 알파벳 개수: " << filteredChars << "개" << endl;

    cout << "\n=== 허프만 코딩 프로그램 ===" << endl;
    cout << "파일에서 텍스트를 성공적으로 읽었습니다!" << endl;
    cout << "알파벳만 필터링한 텍스트 길이: " << text.length() << "글자" << endl;

    // 허프만 트리 구축
    // root: 트리의 최상위 노드(루트)의 주소를 저장
    Node* root = buildHuffmanTree(text);

    // 허프만 코드 생성
    cout << "\n=== 4단계: 허프만 코드 생성 ===" << endl;
    // map<char, string>: 각 문자에 대응하는 허프만 코드(이진 문자열)를 저장
    map<char, string> huffmanCode;
    makeHuffmanCode(root, "", huffmanCode);  // 빈 문자열부터 시작해서 코드 생성

    //가사를 허프만 코드로 변환하여 출력 
    cout << "\n=== 5단계: 가사를 허프만 코드로 변환 ===" << endl;
    string encodedText = "";  // 인코딩된 텍스트를 저장할 변수

    // 원본 텍스트의 각 문자를 허프만 코드로 변환
    for (int i = 0; i < text.length(); i++) {
        encodedText += huffmanCode[text[i]];  // 각 문자를 허프만 코드로 변환하여 추가
    }

    cout << "인코딩된 텍스트:" << endl;
    cout << encodedText << endl;
    cout << "전체 인코딩 길이: " << encodedText.length() << " 비트" << endl;

    // 압축 결과 계산
    cout << "\n=== 압축 결과 ===" << endl;
    // 원본 크기: 각 문자를 8비트(1바이트)로 표현한다고 가정
    int originalBits = text.length() * 8;
    int compressedBits = encodedText.length();  // 인코딩된 텍스트의 길이

    cout << "원본 크기: " << originalBits << " 비트" << endl;
    cout << "압축 크기: " << compressedBits << " 비트" << endl;
    // (double): int를 실수로 변환하여 정확한 계산
    // 압축률 = (1 - 압축크기/원본크기) × 100
    cout << "압축률: " << (1.0 - (double)compressedBits / originalBits) * 100 << "%" << endl;

    return 0;  // 프로그램 정상 종료 (0은 성공을 의미)
}