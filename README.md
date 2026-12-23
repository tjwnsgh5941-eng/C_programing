# C언어 프로그래밍 수업

C의 기본 문법부터 포인터와 동적 메모리 관리까지 실습했다. 배열과 행렬을 다루고, 파일에서 읽은 이미지와 성적 데이터를 처리했다.

## 주차별 실습

| 주차 | 실습 주제 | 소스 |
| --- | --- | --- |
| 2주차 | [표준 입출력과 BMI 계산](ch02_project/) | [BMI 계산](ch02_project/main.c#L2-L16) |
| 3주차 | [정수 나눗셈과 16진수 출력](ch03_project/) | [몫과 나머지](ch03_project/main.c#L3-L14) · [16진수 출력](ch03_project/main.c#L21-L32) |
| 4주차 | [조건문으로 홀짝과 범위 판별](ch04_project/) | [홀짝 판별](ch04_project/mian.c#L3-L15) · [범위 비교](ch04_project/mian.c#L17-L37) |
| 5주차 | [반복문으로 약수와 공약수 찾기](ch05_project/) | [약수](ch05_project/main.c#L25-L33) · [공약수](ch05_project/main.c#L35-L44) |
| 6주차 | [함수로 팩토리얼과 최대공약수 계산](ch06_project/) | [팩토리얼](ch06_project/main.c#L5-L12) · [최대공약수](ch06_project/main.c#L40-L49) |
| 7주차 | [배열 복사와 평균 계산](ch07_project/) | [배열 복사](ch07_project/main1.c#L16-L23) · [평균 계산](ch07_project/main1.c#L25-L35) |
| 10주차 | [포인터로 배열 원소 변경](ch10_project/) | [배열 전달](ch10_project/main.c#L122-L126) · [원소 변경](ch10_project/main.c#L116-L120) |
| 11주차 | [포인터를 이용한 배열 병합과 행렬 전치](ch11_project/) | [배열 병합](ch11_project/main.c#L14-L30) · [1차원 변환](ch11_project/main.c#L53-L59) · [행렬 전치](ch11_project/main.c#L81-L87) |
| 12주차 | [구조체와 typedef로 복소수 연산](ch12_project/) | [복소수 연산](ch12_project/main.c#L9-L46) · [typedef](ch12_project/main.c#L48-L58) |
| 13주차 | [파일 입출력과 이미지·CSV 처리](ch13_project/) | [이미지 반전](ch13_project/main.c#L45-L61) · [CSV 처리](ch13_project/main.c#L157-L181) |
| 14주차 | [동적 메모리 할당과 행렬 연산](ch14_project/) | [malloc](ch14_project/main.c#L63-L69) · [행렬 곱셈](ch14_project/main.c#L52-L61) · [free](ch14_project/main.c#L71-L76) |
| 15주차 | [헤더와 소스 파일 분리](ch15_project/) | [구조체 정의](ch15_project/def.h#L6-L9) · [함수 선언](ch15_project/print.h#L6-L7) · [함수 구현](ch15_project/main1.c#L4-L11) |

## Visual Studio에서 실행하기

1. Visual Studio 2022에서 [C_programing.sln](C_programing.sln)을 연다. **C++를 사용한 데스크톱 개발** 워크로드가 필요하다.
2. 솔루션 탐색기에서 원하는 주차의 프로젝트를 **시작 프로젝트로 설정**한다.
3. `Debug | x64`를 선택하고 `Ctrl + F5`로 실행한다. 한 파일에 예제가 여러 개 있으면 `main()`에서 호출하는 예제만 실행된다.

[3주차](ch03_project/)는 전체가 주석인 읽기용 예제여서 기본 빌드에서 제외했다. [13주차](ch13_project/)와 [14주차](ch14_project/)의 파일 입출력 예제에 필요한 입력 파일은 각 폴더의 설명을 참고한다.
