#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

enum enrandom {smallletters=1,capitalletters=2,digit=3,specialcharacter=4};

char getrandomcharcter(enrandom random) {
switch (random){
case enrandom::smallletters:return char(randomnumber(97,122));break;
case enrandom::capitalletters:return char(randomnumber(65,90));break;
case enrandom::digit:return char(randomnumber(48,57));break;
case enrandom::specialcharacter:return char(randomnumber(33,47));break;

 } }


int readpositivenumber(string message){
int number;
do{cout << message << endl;
cin >> number; }while(number<=0);  return number;}

string generatword(enrandom random,short length){
string word;
for (int i=1;i<=length;i++){word = word + getrandomcharcter(random); }

 return word; }

 string generatkey(){
 string key="";
 key = generatword(enrandom::capitalletters,5) + "-";
 key = key + generatword(enrandom::capitalletters,5) + "-";
 key = key + generatword(enrandom::capitalletters,5) + "-";
 key = key + generatword(enrandom::capitalletters,5) + "-";
 key = key + generatword(enrandom::capitalletters,5);
 return key;}

 void printresult(short numberofkeys){
for (int i=1;i<=numberofkeys;i++){
    cout << "key [" << i << "] is: ";
    cout << generatkey() << endl;
} }


int main(){
srand((unsigned)time(NULL));

printresult(readpositivenumber("how many keys you want"));


return 0;}
