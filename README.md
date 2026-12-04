# C-project_GOMOKU

학기말 과제로, C 언어로 만든 Windows 콘솔 2인용 오목 게임입니다.

## 주요 기능
- 19×19 바둑판 출력
- 방향키 커서 이동, Space 착수
- 흑/백 차례 교대, 승리 및 무승부 판정
- 시작 화면, 게임 화면, 규칙 화면, 결과 메뉴

## 게임 규칙
- 흑이 먼저 두고 한 수씩 번갈아 둡니다.
- 가로, 세로, 대각선으로 같은 색의 돌이 5개 이상 이어지면 승리합니다.
- 금수(3-3, 4-4 등)는 적용하지 않습니다.
- 승자 없이 판이 가득 차면 무승부로 판정합니다.

## 조작 방법
- 방향키 : 커서 이동
- Space : 바둑돌 착수
- ESC : 대국 종료 후 결과 메뉴
- 1, 2, 3 : 메뉴 선택
- 0 : 규칙 화면에서 메인 화면으로 이동

## 실행 방법
Windows 환경에서 GCC(MSYS2 UCRT64)로 컴파일합니다.

```
gcc main.c -o main.exe
.\main.exe
```

## 실행 화면

### 시작 화면
<img width="378" height="278" alt="image" src="https://github.com/user-attachments/assets/f7989706-3c0e-4786-b210-4c20aa4526e9" />

### 게임 화면
<img width="414" height="520" alt="image" src="https://github.com/user-attachments/assets/e03450ab-b3f5-42ab-99e2-cbd29a365ab1" />

### 규칙 화면
<img width="450" height="512" alt="image" src="https://github.com/user-attachments/assets/81d0e12e-6329-4e17-98fa-844b93050dd9" />

### 종료 화면
<img width="386" height="118" alt="image" src="https://github.com/user-attachments/assets/0b050271-b32a-469c-b15d-d2a58ca008fe" />

### 승리 화면
<img width="416" height="702" alt="image" src="https://github.com/user-attachments/assets/bb3c0b24-6e20-48c4-a645-1db2eb4a4736" />



## 문서
- [계획서](docs/프로젝트%20계획서.pdf)
- [진행과정 1](docs/프로젝트%20진행과정_1.pdf)
- [진행과정 2](docs/프로젝트%20진행과정_2.pdf)
- [진행과정 3](docs/프로젝트%20진행과정_3.pdf)
- [완료 보고서](docs/프로젝트%20완료보고서.pdf)

## 개발 환경
- C, Visual Studio Code, Git / GitHub
