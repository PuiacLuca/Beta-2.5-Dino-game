#include <iostream>
#include<string>
#include<thread>
#include<chrono>
#include<conio.h>
#include<random>
#include<ctime>


using namespace std;

int main()
{
   mt19937 gen(time(0));
    uniform_int_distribution<>distrib(1, 100);

    int obs[57];
    int i2,i,k,m,hp,speed,score,maxscore;
    string road="|                                                        |";
    char ch,cr;


cout<<"\033[s";

ch='y';
maxscore=0;
while (ch=='y'){
            m=0;
    while(m<56){
        obs[m]=0;
        m=m+1;
    }
    k=3;
            while(k>=0){
  cout<<"|Start in: "<<k<<"                                             |"<<"\r";
  k=k-1;
  this_thread::sleep_for(chrono::milliseconds(1000));
}
        hp=1;
        k=0;
        speed=100;
        m=0;
        score=0;
        i=0;
        i2=0;
while (hp>0){

if(k<3){
        cr='A';
        if(k<1){
    if(_kbhit()){
        ch=_getch();
        if(ch=='n'||ch=='N'){
            break;
        }else{
        if (ch==72){
            cr='^';
            k=10;
        }else{
        if(ch==80){
            cr='_';
            k=10;
        }
        }
        }
    }
    }
    k=k-1;
    }else{
    k=k-1;
    ch='n';
    }

        if(i2<=2){
if(distrib(gen)<=50){
    if(distrib(gen)<=speed/20+2){
        obs[55]=-1;
    }
}else{
        if(distrib(gen)<=speed/20+2){
        obs[55]=1;
    }
}
        }else{
        i2=0;
        }

            for(i=0;i<7;i++){
    if(obs[55-i]!=0){
        i2=i2+1;
    }
    if(obs[55-i]==1&&obs[55-i-1]==-1||obs[55-i]==-1&&obs[55-i-1]==1){
        obs[i]=0;
    }
    }

    m=0;
    while(m<55){
            m=m+1;
if(obs[m]==-1){
    road[m]=',';
    obs[m]=0;
    obs[m-1]=-1;
}else{
if(obs[m]==1){
    road[m]='*';
    obs[m]=0;
    obs[m-1]=1;
}else{
road[m]=' ';
}
}
    }

                if(speed>5&&distrib(gen)<=speed/2-speed/5){
            speed=speed-1;
            }
    road[4]=cr;

            if(road[4]=='A'&&(obs[4]==-1||obs[4]==1)){
                hp=hp-1;
            }else{
            if(road[4]=='_'&&obs[4]==-1||obs[4]==1&&road[4]=='^'){
                hp=hp-1;
            }
            }

                        if(obs[1]!=0){
                score=score+1;
            }

    cout<<"\033[u"<<road<<" score: "<<score;
    this_thread::sleep_for(chrono::milliseconds(speed));
}
if(maxscore<score){
    maxscore=score;
}
this_thread::sleep_for(chrono::milliseconds(2000));
cout<<"\033[1K"<<"\033[u"<<"you died";
this_thread::sleep_for(chrono::milliseconds(3000));
cout<<"\033[1K"<<"\033[u"<<"try again? y/n"<<endl<<"max score: "<<maxscore<<endl;
k=1;
while(k==1){
cin>>ch;
  this_thread::sleep_for(chrono::milliseconds(2000));
cout<<"\033[1C"<<"\033[1A"<<"\033[1K"<<"\033[u";
if(ch=='y'){
k=0;
}else{
    k=0;
if(ch!='n'){
    cout<<"be serious ";
    cout<<"\033[u"<<"\033[2B";
    k=1;
}
}
}
}
cout<<"good game      \n";
  this_thread::sleep_for(chrono::milliseconds(1000));
    return 0;
}
