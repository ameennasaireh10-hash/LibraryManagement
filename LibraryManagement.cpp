#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <cctype>
#include <iostream>
#include <windows.h>
#include <thread>
#include <chrono>

using namespace std;

class Book 
{
    private:
        int id;
        int year;
        string author;
        string title;

    public:
        Book() : id(0), year(0), author(""), title("") {}
        Book(int i , int y , string t , string a)
        {
            id = i ;
            year = y ;
            title = t ;
            author = a ;
        }

        string gettitle()
        {
            return title;
        }
      
        string getauthor()
        {
            return author;
        }
      
        int getId()
        {
            return id;
        }

        int getYear()
        {
            return year;
        }

        void display()
        {
            cout<<"Book Name:"<<title<<endl ;
            cout<<"Id:"<<id<<endl ;
            cout<<"The year it was published:"<<year<<endl ;
            cout<<"The Author Name:"<<author<<endl<<endl ;
        }
      
};


class Library
{
    private:
        Book books[100] ;
        int bookcount ;

    public:
        Library() 
        { 
            bookcount = 0; 
        }

        void addBook(int i , int y , string t , string a)
        {
            books[bookcount] = Book(i , y , t , a) ;
            bookcount += 1 ;
            cout<<"Book added successfully"<<endl<<endl ;
        }

        void removeBook(int i)
        {
            for(int j = 0 ; j < bookcount ; j++)
            {
                if(i == books[j].getId())
                {
                   for (int k = j; k < bookcount - 1; k++)
                   {
                       books[k] = books[k + 1];
                   }
                   // Clear the last slot
                   books[bookcount - 1] = Book();
                   bookcount -= 1 ;
                   cout<<"Book removed successfully"<<endl<<endl ;

                   return ;
                }
            }

            cout<<"Book not found"<<endl<<endl ;

        }

        void search(string t)
        {
            for(int i = 0 ; i < bookcount ; i++)
            {
                if(t == books[i].gettitle())
                {
                    cout<<"We find your book 🥳"<<endl ;
                    books[i].display() ;


                    return ;
                }
            }

            cout<<"We cant find your book 🥲"<<endl<<endl ;
        }

        void displayAll()
        {
            for(int i = 0 ; i < bookcount ; i++) // changed <= to <
            {
                books[i].display() ;
            }
        }
};

void printMenu()
{
    cout<<"                     What do you want to do next:\n" ;
    cout<<"add a new book , remove a book , search for book , Information about book , Exit!\n" ;
}


int main()
{
    cout<<"                           Hi There :)\n" ; 
    cout<<"                     What do you want to do :\n" ;
    cout<<"add a new book , remove a book , search for book , Information about book , Exit!\n" ;
    
    string op ;

    Library L ;

    bool LCV = true ;

    while(LCV)
    {

        
        cin>>op ;
        
        for(int i = 0 ; i < op.length() ; i++)
        {
            op[i] = tolower(op[i]) ;
        }

        if(op == "add")
        {
            int id , year ;
            string title , author ;

            cout<<"Enter the book id:"<<endl ;
            cin>>id ;
            cout<<"Enter the book title:"<<endl ;
            cin.ignore(); 
            getline(cin, title);
            cout<<"Enter the book author:"<<endl ;
            getline(cin, author);
            cout<<"Enter the year it was published:"<<endl ;
            cin>>year ;

            L.addBook(id , year , title , author) ;

            printMenu() ;
             
        }

        else if(op == "remove")
        {
            int id ;
            cout<<"Enter the book id:"<<endl<<endl ;
            cin>>id ;

            L.removeBook(id) ;

             printMenu() ;
             
        }

        else if(op == "search")
        {
            string title ;
            cout<<"Enter the book title:"<<endl ;
            cin>>title ;

            L.search(title) ;

             printMenu() ;
           
        }

        else if(op == "information")
        {
            L.displayAll() ;

            printMenu() ;
          
        }

        else if(op == "exit")
        {
            cout<<"Goodbye :" ;
            LCV = false ;
            break ;
        }

        else
        {
            cout<<"                            really nigga ?!\n" ;
            cout<<"add a new book , remove a book , search for book , Information about book , Exit!\n" ;
        }
    }

    return 0;

}

