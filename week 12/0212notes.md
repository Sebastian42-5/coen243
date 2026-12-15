pointers and references part 2

an array is a constant pointer

student is an object of type studentClass 

StudentClass *studentPtr;
studentPtr = &student;

This does not involve any constructor

declaring a pointer pointing at an object 

we use the arrow operator instead of the . to access member data

(*studentPtr).gpa = 3.9;
studentPtr->gpa = 3.9;

Time* p = nullptr;

p = new Time();

p->setTime(23, 10, 4);

Here, we are accessing this void member data through a pointer 

you reserve memory with the new operator 

object declaration that points to a cass
Rectangle *r;

creates a pointer od type object and calls the constructor 
r = new Rectangle();

You have to make sure there is a public consturctor in the class

unlinked arrays, linked lists do not have a fixed size => dynamic data structure

each node has two variables 

you can make one way linked list and a double linked list 


