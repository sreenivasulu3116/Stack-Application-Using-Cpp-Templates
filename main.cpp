#include"header.h"
int main()
{
	int op1,op2,op3,c[5]={0,0,0,0,0},count=0,subcount=0;
	STACK<int>s1;
	STACK<char>s2;
	STACK<float>s3;
	STACK<double>s4;
	STACK<string>s5;
	while(1)
	{
		cout<<"\033[32mEnter the option my dear...! \033[0m"<<endl;
		cout<<"\033[32m1)int  2)char  3)float  4)double  5)string  6)exit\033[0m"<<endl;
		cin>>op1;
		switch(op1)
		{
		L7:
			case 1:count =0;
			       if(c[0]!=0 && subcount==0)
			       {
				       cout<<"\033[35mEnter the option to "<<"1)Continue old stack   2)New stack\033[0m"<<endl;
				       cin>>op3;
				       if(op3==2)
				       {
					       s1.delete_all();
					       c[0]=0;
				       }
			       }
			       cout<<"\033[36mINT stack application ready to use\033[0m"<<endl;
			       while(1)
			       {
			       
				       cout<<"\033[34mEnter the operation my dear ...!\033[0m"<<endl;
				       cout<<"\033[32m1)PUSH  2)POP  3)DISPLAY  4)MAIN MENU\033[0m"<<endl;
				       cin>>op2;
				       switch(op2)
				       {	
					       case 1:s1.push();c[0]++;subcount=0;break;
					       case 2:s1.pop();c[0]++;subcount=0;break;
					       case 3:s1.display();c[0]++;subcount=0;break;
					       case 4:subcount=0;goto L1;
					       default:subcount++;goto L6;
				       }
			       }
L1:

			       break;
			case 2:count =0;subcount=0;
			       if(c[1]!=0 && subcount==0)
			       {
				       cout<<"\033[35mEnter the option to "<<"1)Continue old stack   2)New stack\033[0m"<<endl;
				       cin>>op3;
				       if(op3==2)
				       {
					       s2.delete_all();
					       c[1]=0;
				       }			
			       }
			       cout<<"\033[36mCHAR stack application ready to use\033[0m"<<endl;
			       while(1)
			       {
			      
				       cout<<"\033[34mEnter the operation my dear ...!\033[0m"<<endl;
				       cout<<"\033[32m1)PUSH  2)POP  3)DISPLAY  4)MAIN MENU\033[0m"<<endl;
				       cin>>op2;
				       switch(op2)
				       {
					       case 1:s2.push();c[1]++;subcount=0;break;
					       case 2:s2.pop();c[1]++;subcount=0;break;
					       case 3:s2.display();c[1]++;subcount=0;break;
					       case 4:subcount=0;goto L2;
					       default:subcount++;goto L6;
				       }
			       }
L2:
			       break;		
			case 3:count =0;
			       if(c[2]!=0 && subcount==0)
			       {
				       cout<<"\033[35mEnter the option to "<<"1)Continue old stack   2)New stack\033[0m "<<endl;
				       cin>>op3;
				       if(op3==2)
				       {
					       s3.delete_all();
					       c[2]=0;
				       }

			       }
			       cout<<"\033[36mFLOAT stack application ready to use\033[0m"<<endl;
			       while(1)
			       {
				       cout<<"\033[34mEnter the operation my dear ...!\033[0m"<<endl;
				       cout<<"\033[32m1)PUSH  2)POP  3)DISPLAY  4)MAIN MENU\033[0m"<<endl;
				       cin>>op2;
				       switch(op2)
				       {
					       case 1:s3.push();c[2]++;subcount=0;break;
					       case 2:s3.pop();c[2]++;subcount=0;break;
					       case 3:s3.display();c[2]++;subcount=0;break;
					       case 4:subcount=0;goto L3;
					       default:subcount++;goto L6;
				       }
			       }
L3:

			       break;
			case 4:count =0;
			       if(c[3]!=0 && subcount==0)
			       {
				       cout<<"\033[35mEnter the option to "<<"1)Continue old stack   2)New stack\033[0m"<<endl;
				       cin>>op3;
				       if(op3==2)
				       {
					       s4.delete_all();
					       c[3]=0;
				       }

			       }
			       cout<<"\033[36mDOUBLE stack application ready to use\033[0m"<<endl;
			       while(1)
			       {
				       cout<<"\033[34mEnter the operation my dear ...!\033[0m"<<endl;
				       cout<<"\033[32m1)PUSH  2)POP  3)DISPLAY  4)MAIN MENU\033[0m"<<endl;
				       cin>>op2;
				       switch(op2)
				       {

					       case 1:s4.push();c[3]++;subcount=0;break;
					       case 2:s4.pop();c[3]++;subcount=0;break;
					       case 3:s4.display();c[3]++;subcount=0;break;
					       case 4:subcount=0;goto L4;
					       default:subcount++;goto L6;
				       }
			       }
L4:

			       break;
			case 5:count =0;
			       if(c[4]!=0 && subcount==0)
			       {
				       cout<<"\033[35mEnter the option to "<<"1)Continue old stack   2)New stack\033[0m"<<endl;
				       cin>>op3;
				       if(op3==2)
				       {
					       s5.delete_all();
					       c[4]=0;
				       }

			       }
			       cout<<"\033[36mSTRING stack application ready to use\033[0m"<<endl;
			       while(1)
			       {

				       cout<<"\033[34mEnter the operation my dear ...!\033[0m"<<endl;
				       cout<<"\033[32m1)PUSH  2)POP  3)DISPLAY  4)MAIN MENU\033[0m"<<endl;
				       cin>>op2;
				       switch(op2)
				       {

					       case 1:s5.push();c[4]++;subcount=0;break;
					       case 2:s5.pop();c[4]++;subcount=0;break;
					       case 3:s5.display();c[4]++;subcount=0;break;
					       case 4:subcount=0;goto L5;
					       default:subcount++;goto L6;
				       }
			       }
L5:
			       break;
			case 6:exit(0);
			default:count++; 
			        L6:
				 if(count==1 ||subcount==1)
				 {
					 cout<<"\033[31mPlease read the options Carefully....!\033[0m"<<endl;
					 if(subcount==1)
					 goto L7;
				 }
				 else if(count==2||subcount==2)
				 {
					 cout<<"\033[31mLast chance take care \033[0m"<<endl;
					 if(subcount==2)
					 goto L7;
				 }
				 else
				 {
					 cout<<"\033[31mThankyou for using our application. Please read the manual carefully\033[0m"<<endl;
					 return 0;
				 }
				 
		}
	}
}
