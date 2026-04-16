#include <iostream>
#include <string> 

using namespace std;

class ClsCalculator {
private:
	enum class CalType {
		Add = 1, Divide = 2, Subtract = 3, Multiply = 4, Clear = 5, ReturnToPrevios
	};
	CalType _Type = CalType::Clear;
	int _cal = 0;
	int _Result = 0;
	int _PreviousResult = 0;
	string _ReturnType() {
		switch (_Type) {
		case CalType::Add:
			return "Adding ";
		case CalType::Divide:
			return "Dividing ";
		case CalType::Subtract:
			return "Subtracting ";
		case CalType::Multiply:
			return "Myltiplying by ";
		case CalType::ReturnToPrevios:
			return "ReturnToPrevios ";
		case CalType::Clear:
			return "Clearing ";
		default:
			return "unknown";
		}

	}
public:

	void Add(int input) {
		_PreviousResult = _cal;
		_cal = _cal + input;
		_Type = CalType::Add;
		_Result = input;
	}
	void Divide(int input) {
		_PreviousResult = _cal;
		if (input == 0) {
			input = 1;
		}
		_cal = _cal / input;
		_Type = CalType::Divide;
		_Result = input;
	}
	void Subtract(int input) {
		_PreviousResult = _cal;
		_cal = _cal - input;
		_Type = CalType::Subtract;
		_Result = input;
	}
	void Multiply(int input) {
		_PreviousResult = _cal;
		_cal = _cal * input;
		_Type = CalType::Multiply;
		_Result = input;
	}
	void Clear() {
		_PreviousResult = _cal;
		_Result = _cal;
		_cal = 0;
		_Type = CalType::Clear;
	}


	int GetFinalResult() {
		return _cal;
	}
	int PreviousResult() {
		_Type = CalType::ReturnToPrevios;
		return _PreviousResult;
	}
	void PrintPreviousResult() {
		cout << "_Result After " << _ReturnType() << _Result << " is " << PreviousResult() << endl;
	}
	void PrintResult() {
		cout << "_Result After " << _ReturnType() << _Result << " is " << GetFinalResult() << endl;
	}



};

int main()
{
	ClsCalculator Calculator;
	Calculator.Add(20);
	Calculator.PrintResult();
	Calculator.Add(10);
	Calculator.PrintResult();
	Calculator.Divide(0);
	Calculator.PrintResult();
	Calculator.Subtract(5);
	Calculator.PrintResult();
	Calculator.Multiply(3);
	Calculator.PrintResult();
	Calculator.PreviousResult();
	Calculator.PrintPreviousResult();
	Calculator.Clear();
	Calculator.PrintResult();

}


