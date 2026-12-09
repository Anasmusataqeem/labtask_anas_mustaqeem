#include<iostream>
#include<map>
#include<set>
#include<string>
//--------------------------QUESTION NO 1------------------------------------------
//int main()
//{
//	std::set<int> s;
//	int n,i,x;
//	std::cout << "ENTER NUMBER OF STUDENTS " << std:: endl;
//	std::cin >> n;
//	for (i = 0; i < n; ++i)
//	{
//		std::cout << "ENTER  " << i+1 << "  CARDS NUMBER " << std:: endl;
//		std::cin >> x;
//		s.insert(x);
//	}
//	std::cout << s.size() << std::endl;;
//	for (auto p : s)
//	{
//		std::cout << p <<" ";
//	}
//}



//--------------------------QUESTION NO 2------------------------------------------


//int main()
//{
//	std::map<int, int> M;
//	int temp=0,n, i, x;
//	std::cout << "ENTER NUMBER OF TICKETS " << std::endl;
//	std::cin >> n;
//	for (i = 0; i < n; ++i)
//	{
//		std::cout << "ENTER  " << i + 1 << "  TICKET NUMBER " << std::endl;
//		std::cin >> x;
//		M[x] = M[x] + 1;
//		if (M[x] > 1 && temp==0)
//		{
//			temp = x;
//		}
//	}
//	if (temp != 0)
//	{
//		std::cout << "Repeated value: " << temp << std::endl;;
//
//	}
//	else
//	{
//		std::cout << " -1 ";
//	}
//}



//--------------------------QUESTION NO 3------------------------------------------


//int main()
//{
//	std::map<std::string,int > M;
//	int n, i;
//	std::string x;
//	std::cout << "ENTER NUMBER OF FRUITS " << std::endl;
//	std::cin >> n;
//	for (i = 0; i < n; ++i)
//	{
//		std::cout << "ENTER  " << i + 1 << "  FRUIT NAME " << std::endl;
//		std::cin >> x;
//		M[x] = M[x] + 1;
//	}
//	for (auto p : M)
//	{
//		std::cout << p.first << " : " << p.second << std::endl;
//	}
//}



//--------------------------QUESTION NO 5------------------------------------------

int main()
{
	std::map<std::string, int > M;
	int n, votes=0,i;
	std::string x,win;
	std::cout << "ENTER Number of voters " << std::endl;
	std::cin >> n;
	for (i = 0; i < n; ++i)
	{
		std::cout << "enter candidate name to cast your vote "<< std::endl;
		std::cin >> x;
		M[x] = M[x] + 1;
		
	}
	for (auto p : M)
	{
		if (p.second > votes)
		{
			win = p.first;
			votes = p.second;
		}
	}
	std::cout << "winner:      " << win << "    :   " << votes;
}







