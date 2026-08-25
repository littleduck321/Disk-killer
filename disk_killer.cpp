#include<iostream>
#include<windows.h>
#include<time.h>
#include<conio.h>
#include<vector>
#include<algorithm>
#include<fstream>
#include<filesystem>
using namespace std;
using namespace filesystem;
int speed=0,mb=1024;
int fast_read(){
	char ch=_getch();
	while(ch>'9'||ch<'0') ch=_getch();
	return ch-48;
}
void pause(){
	system("pause");
	system("cls");
}
void Slowsay(string a){
	int l=a.size();
	for(int i=0;i<l;i++){
		cout<<a[i];
		Sleep(2);
	}
	printf("\n");
}
void main_menu(){
	fstream kill_disk;
	int a;
	Slowsay("Disk killer V1\n");
	Slowsay("1.开始！\n");
	Slowsay("2.解法\n");
	Slowsay("3.作者主页\n");
	Slowsay("4.支持作者\n");
	Slowsay("5.关于\n");
	Slowsay("6.退出\n");
	a=fast_read();
	if(a<1||a>6){
		Slowsay("输入错误\n");
		pause();
	}
	else if(a==1){
		system("cls");
		Slowsay("请稍等片刻(约1-2分钟)，本程序正在淦爆磁盘...");
		path dir_path="C:/ProgramData/JKgame_Data/Disk_killer/kill_disk_file/file_name_a2lsbF9kaXNr";
		if(create_directories(dir_path)) {
			clog<<"[Success]Create filefolder successed"<<endl;
		}
		else{
			clog<<"[Error]Create filefolder faild or the filefolder was already created"<<endl;
		}
		char buf1[]="YourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEADYourDiskIsDEAD";
		kill_disk.open("C:/ProgramData/JKgame_Data/Disk_killer/kill_disk_file/file_name_a2lsbF9kaXNr/a2lsbF9kaXNr.txt", ios::app);
		while(true){
			kill_disk.write(buf1, sizeof(buf1));
			Sleep(speed);
		}
		kill_disk.close();
	}
	else if(a==2){
		Slowsay("找到文件：C:/ProgramData/JKgame_Data/Disk_killer/kill_disk_file/file_name_a2lsbF9kaXNr/a2lsbF9kaXNr.txt");
		system("pause");
		system("cls");
	}
	else if(a==3){
		system("start https://space.bilibili.com/3537114954205415");
	}
	else if(a==4){
		system("start https://ifdian.net/a/xytas321");
		pause();
	}
	else if(a==5){
		Slowsay("Disk killer V1制作人员：\n");
		Slowsay("制作人：小鸭通助手\n");
		Slowsay("代码：小鸭通助手\n");
		Slowsay("设计：小鸭通助手\n");
		Slowsay("2023-2026 Copyright 小鸭通助手\n");
		pause();
	}
	else if(a==6){
		system("cls");
		exit(0);
	}
	system("cls");
	return;
}
int main(){
	system("title Disk killer V0.2.7");
	while(true){
		main_menu();
	}
	return 0;
}
