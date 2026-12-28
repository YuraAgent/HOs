#include <iostream>
#include <windows.h>
#include "DirrectoryEngiene.h"
#include <vector>
#include <map>
using namespace std;
void termConsole(){
       int fg, bg;
       cout<<"Change fg color:";
       cin>>fg;
       cout<<"Change bg color:";
       cin>>bg;
       HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
       SetConsoleTextAttribute(hConsole, (fg | bg<<4));
}
int main(int argc, char *argv[]){
       // Terminal on C++
       // Or name this a Os Writen on CPlusPlus
       cout<<"Welcome CP term writen on CPP\n";
       while(true){
              string cmd, cmd1;
              cout<<">";
              cin>>cmd;
              getline(cin,cmd1);
              if(cmd == "ver"){
                     cout<<"CPTerm by SkyFerest\n";
                     cout<<"version 1.0\n";
              } else if(cmd == "help"){
                     cout<<"Based commands:"<<endl;
                     cout<<"HELP - showing help"<<endl;
                     cout<<"VER - showing version"<<endl;
                     cout<<"CLS - clearing all texts:"<<endl;
              } else if(cmd == "color"){
                     termConsole();
              } else if(cmd == "dir"){
                     FileDirEngine();
              } else if(cmd == "cls"){
                     cout<<"\033[2J\033[H";
              } else if(cmd == "echo"){
                     while(!cmd1.empty() && cmd1[0] == " "){
                            cmd1.erase(0,1);
                     }
                     cout<<cmd1<<endl;
              } else if(cmd == "exit") {
                     break;
              } else {
                     cout<<"Wrong command, try again\n";
                     Beep(493,100);
              }
       }
       return 0;
}