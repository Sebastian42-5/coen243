
g++ -c account.cpp -o account.o
g++ -c mainAccount.cpp -o mainAccount.o
g++ account.o mainAccount.o -o account.exe
./account.exe