
/////////////////Problem11///////////////////////////////////

//#include <iostream>
//using namespace std;
//
//void ReadNumbers(int& Mark1,int &Mark2, int &Mark3) {
//
//    cout << " Enter Mark1 :"<<endl;
//    cin >> Mark1;
//    cout << "Enter Mark2 :" << endl;
//    cin >> Mark2;
//    cout << "Enter Mark3 :" << endl;
//    cin >> Mark3;
//}
//float CalculateAverageMarks(int Mark1, int Mark2, int Mark3) {
//
//    return  float(Mark1 + Mark2 + Mark3)/3;
//
//}
//enum enPassFail{Pass=1,Fail=2};
//
//enPassFail checkAverage(float Average) {
// 
//    if (Average >= 50)
//
//        return enPassFail::Pass;
//
//    else
//        return enPassFail::Fail;
//
//}
//void PrintResult(float Average) {
//
//    if (checkAverage(Average) == enPassFail::Pass) 
//
//        cout << "Pass" << endl;
//    else
//        cout<<"Fail"<<endl;
//    
//}
//int main()
//{
//    int Mark1,Mark2,Mark3;
//
//    ReadNumbers(Mark1, Mark2, Mark3);
//    PrintResult(CalculateAverageMarks(Mark1, Mark2, Mark3));
//    
//}

////////////////////////////////////Problem12//////////////////////////////
//#include <iostream>
//using namespace std;
//
//void ReadTwoNumbers(int &Num1,int &Num2) {
//   
//    cout << "Enter Number 1:"<<endl;
//
//        cin >> Num1;
//
//        cout << "Enter Number 2:" << endl;
//
//        cin >> Num2;
//}
//int MaxTwoNumber(int Num1, int Num2) {
//
//    if (Num1 > Num2)
//
//        return Num1;
//
//    else
//
//        return Num2;
//}
//void PrintLargerTwoNumber(int Max) {
//
//   
//
//        cout <<"The Large Number is :"<< Max << endl;
//    
//}
//
//int main()
//{
//    int Num1, Num2;
//    ReadTwoNumbers(Num1, Num2);
//    PrintLargerTwoNumber(MaxTwoNumber(Num1, Num2));
//
//    
//}
///////////////////////////////////Problem 13///////////////////////////
//#include <iostream>
//using namespace std;
//
//void ReadNumbers(int &Num1, int &Num2,int &Num3)
//{
//    cout << "Enter the Number 1 :" << endl;
//    cin >> Num1;
//
//    cout << "Enter the Number 2:" << endl;
//    cin >> Num2;
//
//    cout << "Enter the Number 3:" << endl;
//    cin >> Num3;
//
//}
//int MaxOf3Numbers(int Num1, int Num2, int Num3) {
//
//    if (Num1 > Num2)
//
//        if (Num1 > Num3)
//
//            return Num1;
//
//        else return Num3;
//
//    else if (Num2 > Num1)
//
//        if (Num2 > Num3)
//
//            return Num2;
//
//        else return Num3;
//
//}
//void PrintMaxNumber(int Max) {
//
//
//    cout << "The Max of Three Numbers :" << Max << endl;
//}
//int main()
//{
//    int Num1, Num2, Num3;
//
//    ReadNumbers(Num1, Num2, Num3);
//
//    PrintMaxNumber(MaxOf3Numbers(Num1, Num2, Num3));
//    
//}
//////////////////////////////////////////////////Problem 14//////////////////////////////////
//#include <iostream>
//using namespace std;
//
//void ReadNumbers(int& Num1, int& Num2)
//{
//    cout << "Enter Number1 :" << endl;
//
//    cin >> Num1;
//
//    cout << "Enter Number2 :" << endl;
//
//    cin >> Num2;
//}
//
//void Swap(int &Num1, int &Num2) {
//
//    int Temp;
//    Temp = Num1;
//    Num1 = Num2;
//    Num2 = Temp;
//
//}
//void PrintResult(int Num1, int Num2) {
//
//    cout << "The Number 1 is :" << Num1 << endl;
//
//    cout << "The Number 2 is :" << Num2 << endl;
//}
//
//
//int main()
//{
//    int Num1, Num2;
//
//    ReadNumbers(Num1, Num2);
//
//    PrintResult(Num1, Num2);
//    
//
//    Swap(Num1, Num2);
//
//    PrintResult(Num1, Num2);
//}
/////////////////////////////////////Problem 15////////////////////////
//#include <iostream>
//using namespace std;
//
//
//void ReadDimensionsofarectangle(float& Length, float& Width) {
//
//    
//
//    cout << "Enter The Length of Rectangle :" << endl;
//
//    cin >> Length;
//
//    cout << "Enter The Width of Rectangle :" << endl;
//
//    cin >> Width;
//
//}
//
//int CalculatingTheAreaOfRectangle(float Length,float Width) {
//
//   
//
//   return Length * Width;
//
//   
//}
//
//void PrintResult(int Result) {
//
//    cout << "Area of Rectangle is : " << Result << endl;
//}
//
//int main()
//{
//    float Length, Width;
//    ReadDimensionsofarectangle( Length, Width);
//    PrintResult(CalculatingTheAreaOfRectangle(Length,Width));
//}
   ///////////////////////////////////Problem 24///////////////////////////
//#include <iostream>
//using namespace std;
//
//enum enVaildInValid { Valid, InValid };
//
//int ReadAge() {
//	int age;
//	cout << "Enter Your Age :" << endl;
//	cin >> age;
//	return age;
//}
//
//bool ValidateNumberRange(int Number, int From, int To)
//{
//	return Number >= From && Number <= To;
//
//}
//void PrintResult(int Age) {
//
//	if( ValidateNumberRange(Age, 18, 45))
//		cout << Age << "Is a Valid Age" << endl;
//	else
//		cout << Age << "Is In Valid Age" << endl;
//
//}
//
//int main() {
//	PrintResult(ReadAge());
//}
///////////////////////////////////////////Problem 25////////////////////////////////////


//#include <iostream>
//using namespace std;
//
//
//
//int ReadAge() {
//	int age;
//	cout << "Enter Your Age :" << endl;
//	cin >> age;
//	return age;
//}
//bool ValidateNumberRange(int Number, int From, int To)
//{
//	return Number >= From && Number <= To;
//
//}
//int ReadUnitAge( int From, int To) {
//	int Age = 0;
//	do {
//		Age = ReadAge();
//
//	} while (!ValidateNumberRange(Age, From, To));
//
//		return Age;
//}
//void PrintResult(int Age) {
//
//	if( ValidateNumberRange(Age, 18, 45))
//		cout << Age << " "<<"Is a Valid Age" << endl;
//	else
//		cout << Age <<" "<< "Is In Valid Age" << endl;
//
//}
//
//int main() {
//
//	PrintResult(ReadUnitAge(18,45));
//}
///////////////////////////////////////Problem 26///////////////////////////////////
//#include <iostream>
//using namespace std;
//
//int  ReadNumber() {
//	int N;
//	cout << "Enter the Number :" << endl;
//	cin >> N;
//	return N;
//}
//
//void PrintFrom1ToN_UsingFor(int N) {
//	cout << "Range printed using For Statement" << endl;
//	for (int i = 1;i <= N;i++) {
//		cout << i << endl;
//	}
//}
//
//void PrintFrom1ToN_UsingWhile(int N) {
//
//	cout << "Range printed using While Statement" << endl;
//
//	int Counter = 0;
//	while (Counter < N) {
//		Counter++;
//		cout<<Counter<<endl;
//	}
//}
//	void PrintFrom1ToN_UsingDo_While(int N) {
//
//		cout << "Range printed using do While Statement" << endl;
//
//		int Counter = 0;
//		do {
//			Counter++;
//				cout << Counter << endl;
//		}
//
//		while(Counter < N);
//}
//
//int main() {
//	int N = ReadNumber();
//	PrintFrom1ToN_UsingFor(N);
//	PrintFrom1ToN_UsingWhile(N);
//	PrintFrom1ToN_UsingDo_While(N);
//
//}
//
//
////////////////////////////Problem 27/////////////////////////
//#include <iostream>
//using namespace std;
//
//int  ReadNumber() {
//	int N;
//	cout << "Enter the Number :" << endl;
//	cin >> N;
//	return N;
//}
//
//void PrintFrom1ToN_UsingFor(int N) {
//	cout << "Range printed using For Statement" << endl;
//	for (int i = N;i >=1;i--) {
//		cout << i << endl;
//	}
//}
//
//void PrintFrom1ToN_UsingWhile(int N) {
//
//	cout << "Range printed using While Statement" << endl;
//
//	int Counter = N+1;
//	while (Counter  > 1) {
//		Counter--;
//		cout << Counter << endl;
//	}
//}
//void PrintFrom1ToN_UsingDo_While(int N) {
//
//	cout << "Range printed using do While Statement" << endl;
//
//	int Counter = N+1 ;
//	do {
//		Counter--;
//		cout << Counter << endl;
//	}
//
//	while (Counter > 1);
//}
//
//int main() {
//	int N = ReadNumber();
//	PrintFrom1ToN_UsingFor(N);
//	PrintFrom1ToN_UsingWhile(N);
//	PrintFrom1ToN_UsingDo_While(N);
//
//}
//////////////////////////////////Problem 28///////////////////////
//#include <iostream>
//using namespace std;
//
//enum enOddOrEven{ odd=1,even=2
//};
//int  ReadNumber() {
//	int N;
//	cout << "Enter the Number :" << endl;
//	cin >> N;
//	return N;
//}
//
//enOddOrEven checkoddoreven(int N){
//
//	if (N % 2 == 0) {
//		return enOddOrEven::even;
//	}
//	else
//		return enOddOrEven::odd;
//
//}
//
//int SumNumberOddUsingFor(int N) {
//
//	int sum = 0;
//	cout << "the Sum of Number  Using For :" << endl;
//	for (int counter = 1;counter <= N;counter++) {
//		if(checkoddoreven(counter) == enOddOrEven::odd) {
//			sum = sum + counter;
//		}
//	}
//
//		return sum;
//	}
//
//int SumNumberOddUsingWhile(int N) {
//	int sum = 0;
//	int counter = 0;
//	cout << "the Sum of Number  Using While  :" << endl;
//	while (counter <= N) {
//		if (checkoddoreven(counter) == enOddOrEven::odd) {
//			sum = sum + counter;
//		}
//		counter++;
//	}
//	return sum;
//}
//
//int SumNumberOddUsingdoWhile(int N) {
//
//	int sum = 0;
//	int counter = 0;
//	cout << "the Sum of Number  Using Do While  :" << endl;
//	do {
//		if (checkoddoreven(counter) == enOddOrEven::odd) {
//			
//			sum = sum + counter;
//		}
//		counter++;
//	}
//		while (counter <= N);
//	return sum;
//}



//int main() {
//	
//	int N = ReadNumber();
//	cout << SumNumberOddUsingdoWhile(N) << endl;
//	cout << SumNumberOddUsingWhile (N)<< endl;
//	cout << SumNumberOddUsingFor (N)<< endl;
//	
//}
///////////////////////////////////////////Problem 29//////////////////////////////////

//#include <iostream>
//using namespace std;
//
//enum enOddOrEven {
//	odd = 1, even = 2
//};
//int  ReadNumber() {
//	int N;
//	cout << "Enter the Number :" << endl;
//	cin >> N;
//	return N;
//}
//
//enOddOrEven checkoddoreven(int N) {
//
//	if (N % 2 == 0) {
//		return enOddOrEven::even;
//	}
//	else
//		return enOddOrEven::odd;
//
//}
//
//int SumNumberOddUsingFor(int N) {
//
//	int sum = 0;
//	cout << "the Sum of Even Number  Using For :" << endl;
//	for (int counter = 1;counter <= N;counter++) {
//		if (checkoddoreven(counter) == enOddOrEven::even) {
//			sum = sum + counter;
//		}
//	}
//
//	return sum;
//}
//
//int SumNumberOddUsingWhile(int N) {
//	int sum = 0;
//	int counter = 0;
//	cout << "the Sum of Even Number  Using While  :" << endl;
//	while (counter <= N) {
//		if (checkoddoreven(counter) == enOddOrEven::even) {
//			sum = sum + counter;
//		}
//		counter++;
//	}
//	return sum;
//}
//
//int SumNumberOddUsingdoWhile(int N) {
//
//	int sum = 0;
//	int counter = 0;
//	cout << "the Sum of Even Number  Using Do While  :" << endl;
//	do {
//		if (checkoddoreven(counter) == enOddOrEven::even) {
//
//			sum = sum + counter;
//		}
//		counter++;
//	} while (counter <= N);
//	return sum;
//}
//int main() {
//
//	int N = ReadNumber();
//	cout << SumNumberOddUsingdoWhile(N) << endl;
//	cout << SumNumberOddUsingWhile(N) << endl;
//	cout << SumNumberOddUsingFor(N) << endl;
//
//}
/////////////////////////////////////////Problem 16 ///////////////////////////////////
//#include <iostream>
//#include<math.h>
//using namespace std;
//
//int  ReadNumber(float& L, float& M) {
//	int L,M;
//	cout << "Enter the Length :" << endl;
//	cin >> L;
//	cout << "Enter the Milan :" << endl;
//	return M;
//}
//float CalculateAreaOfRectangle(float L,float M) {
//	float Area = L * (sqrt(pow(L,2) - pow(M,2)));
//	return Area;
//}
//
////struct stLengthAndMilan {
////	float Length;
////	float Milan;
////};
////stLengthAndMilan  ReadLengthAndMilan() {
////
////	stLengthAndMilan info;
////	cout << "Enter the Length :" << endl;
////	cin >> info.Length;
////	cout << "Enter the Milan:" << endl;
////	cin >> info.Milan;
////	return info;
////}
//
////float CalculateAreaOfRectangle(stLengthAndMilan info) {
////	float Area;
////	Area = info.Length * sqrt((info.Milan * info.Milan) - (info.Length * info.Length));
////		return Area;
////}
//void PrintResult(float Area)
//
//{
//	cout << "The Area of Rectangle is =" << Area << endl;
//}
//
//
//int main() {
//
//	float L, M;
//	ReadNumber(L, M);
//	PrintResult(CalculateAreaOfRectangle(L, M));
//
//}
//////////////////////////////////////////////Problem 17//////////////////////////
//#include <iostream>
//#include<math.h>
//using namespace std;
//
//void ReadDimensionsofTriangle(float &b, float &h)
//{
//	cout << "Enter the base of triangle :" << endl;
//	cin >> b;
//	cout << "Enter the The hight of triangle : " << endl;
//	cin >> h;
//}
//float CalculatingTheAreaOfTriangle(float b,float h) {
//
//	float Area =   b * (h/2);
//
//	return Area;
//}
//void PrintResult(float Area) {
//
//	cout << "The Area of a triangle :" << Area <<endl;
//
//}
//
//int main() {
//
//	float b, h;
//	ReadDimensionsofTriangle(b, h);
//
//		PrintResult(CalculatingTheAreaOfTriangle(b,h));
//
//}
//////////////////////////////////////////Problem 18///////////////////////////
//#include <iostream>
//#include<math.h>
//using namespace std;
//
//float ReadRadiusOftheCircle()
//{
//	float r;
//	cout << "Enter Radius Of the Circle : " << endl;
//	cin >> r;
//	return r;
//		}
//	
//
//float CalculateRadiusOftheCircle(float r) {
//	const float pi = 3.141592653589793238;
//
//	float Area = pi * pow(r, 2);
//
//	return Area;
//}
//
//void PrintResult(float Area) {
//
//	cout << "The Area of a triangle :" << Area <<endl;
//
//}
//
//int main() {
//
//	
//	PrintResult(CalculateRadiusOftheCircle(ReadRadiusOftheCircle()));
//
//}
////////////////////////////////////////Problem 19//////////////////////////////
//#include <iostream>
//#include<math.h>
//using namespace std;
//float ReadDiameter()
//{
//	float D;
//	cout << "Enter diameter : " << endl;
//	cin >> D;
//	return D;
//		}
//	
//float CircleAreaByDiameter(float D) {
//	const float pi = 3.141592653589793238;
//	float Area = pi * (pow(D, 2)/4);
//	return Area;
//}
//void PrintResult(float Area) {
//
//	cout << "The Area of a triangle :" << Area <<endl;
//
//}
//
//int main() {
//
//	PrintResult(CircleAreaByDiameter(ReadDiameter()));
//}
////////////////////////////////Problem 20///////////////////////////////
//#include <iostream>
//#include <iostream>
//#include<math.h>
//using namespace std;
//float ReadSidlength()
//{
//	float A;
//	cout << "Enter side Length  : " << endl;
//	cin >> A;
//	return A;
//}
//
//float CircleAreaofCircle(float A) {
//	const float pi = 3.141592653589793238;
//	float Area = pi * (pow(A, 2) / 4);
//	return Area;
//}
//void PrintResult(float Area) {
//
//	cout << "The Area of a triangle :" << Area << endl;
//
//}
//
//int main() {
//
//	PrintResult(CircleAreaofCircle(ReadSidlength()));
//
//}

///////////////////////////////////////Problem 21/////////////////////
//#include <iostream>
//#include<math.h>
//using namespace std;
//float ReadSidlength()
//{
//	float L;
//	cout << "Enter the circumference of the circle  : " << endl;
//	cin >> L;
//	return L;
//}
//
//float AreaOfTheCircumferenceOfCircle(float L) {
//	const float pi = 3.141592653589793238;
//	float Area = pow(L, 2) / (pi * 4);
//	return Area;
//}
//void PrintResult(float Area) {
//
//	cout << "The Area of a triangle :" << Area << endl;
//
//}
//
//int main() {
//
//	PrintResult(AreaOfTheCircumferenceOfCircle(ReadSidlength()));
//
//}
//////////////////////////////////Problem 22////////////////////////////
//#include <iostream> 
//#include <string> 
//using namespace std;
//
//void ReadTriangleData(float& A, float& B)
//{
//	cout << "Pleas enter Triangle Side A ? \n";
//	cin >> A;
//	cout << "Pleas enter Triangle base B ? \n";
//	cin >> B;
//}
//float CircleAreaByTriangle(float A, float B)
//{
//	const float PI = 3.141592653589793238;
//
//		float Area = PI * (pow(B, 2) / 4) * ((2 * A - B) / (2 * A + B));
//	return Area;
//}
//void PrintResults(float Area)
//{
//	cout << "\n  Circle Area = " << Area << endl;
//}
//int main()
//{
//	float A, B;
//	ReadTriangleData(A, B);
//	PrintResults(CircleAreaByTriangle(A, B));
//}
////////////////////////////////Problem 23////////////////////////////
#include <iostream> 
#include <string> 
using namespace std;

void ReadTriangleData(float &A,float &B,float &C) {

	cout << "Enter A:" << endl;
	cin >> A;
	cout << "Enter B :" << endl;
	cin >> B;
	cout << "Enter C:"<<endl;
	cin >> C;
}

float CalculateAreaCircle(float A, float B, float C) {

	const float PI = 3.141592653589793238;
	float P = (A + B + C) / 2;
	
		float T;
	T = (A * B * C) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)));
	float Area = PI * pow(T, 2);
	return Area;
}
void PrintResults(float Area)
{
	cout << "\n  Circle Area = " << Area << endl;
}

int main()
{
	float A, B, C;
	ReadTriangleData(A,B,C);

	PrintResults(CalculateAreaCircle(A, B, C));
}