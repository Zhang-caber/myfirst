//#include<stdio.h>
//int maxnum(int a[], int b)
//{
//	int temp = a[0];
//	for (int i = 1; i < b; i++)
//	{
//		if (temp < a[i])
//			temp = a[i];
//	}
//	return temp;
//}
//int main()
//{
//	//int a[5] = { 3,5,9,77,6 };
//	//printf("%d",maxnum(a, 5));
//	int a = 5;
//	for (int i = 1; i <= a; i++)
//	{
//		for(int j=1;j<=a-i;j++)
//			putchar(' ');
//		int m = 0;
//		for (int k = 1; k <= 2 * i - 1; k++)
//		{
//			if (i - k >= 0)
//			{
//				printf("%c", 65 + k - 1);
//				m = 64 + k;
//			}
//			else
//				printf("%c", m- k + i);
//		}
//		putchar('\n');
//	}
//
//	
//	
//}