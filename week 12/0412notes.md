try{

}
catch(...){    // catch(...) ctaches everything

}



g++ -c Student.cpp -o Student.o
g++ -c main.cpp -o main.o
g++ Student.o main.o -o student.exe
./student.exe