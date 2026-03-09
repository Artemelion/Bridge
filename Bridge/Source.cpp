#include <iostream>
using namespace std;

class ILanguage
{
public:
	virtual void Build() = 0;
	virtual void Execute() = 0;
	virtual ~ILanguage() {}
};

class CPPLanguage : public ILanguage
{
public:
	void Build() override
	{
		cout << "Using the C++ compiler, we compile the program into binary code\n\n";
	}

	void Execute() override
	{
		cout << "Run the executable file\n\n";
	}
};

class CSharpLanguage : public ILanguage
{
public:
	void Build() override
	{
		cout << "We compile the source code and get the assembly file\n\n";
	}

	void Execute() override
	{
		cout << "JIT compiler compiles the program into binary code\n\n";
		cout << "CLR executes compiled binary code\n\n";
	}
};

class PythonLanguage : public ILanguage
{
public:
	void Build() override
	{
		cout << "Python source code is prepared for interpretation\n\n";
	}

	void Execute() override
	{
		cout << "Python interpreter executes the script\n\n";
	}
};

class JavaLanguage : public ILanguage
{
public:
	void Build() override
	{
		cout << "Java source code is compiled into bytecode\n\n";
	}

	void Execute() override
	{
		cout << "JVM executes the bytecode\n\n";
	}
};

class Programmer
{
protected:
	ILanguage* language = nullptr;

public:
	void SetLanguage(ILanguage* language)
	{
		this->language = language;
	}

	virtual void DoWork()
	{
		if (language != nullptr)
		{
			language->Build();
			language->Execute();
		}
	}

	virtual void EarnMoney() = 0;
	virtual ~Programmer() {}
};

class FreelanceProgrammer : public Programmer
{
public:
	void EarnMoney() override
	{
		cout << "We receive payment for the completed order\n\n";
	}
};

class CorporateProgrammer : public Programmer
{
public:
	void EarnMoney() override
	{
		cout << "We get a salary at the end of the month\n\n";
	}
};

void Client(ILanguage* lang, Programmer* programmer)
{
	programmer->SetLanguage(lang);
	programmer->DoWork();
	programmer->EarnMoney();
}

int main()
{
	Programmer* freelance = new FreelanceProgrammer();
	Programmer* corporate = new CorporateProgrammer();

	ILanguage* cpp = new CPPLanguage();
	ILanguage* csharp = new CSharpLanguage();
	ILanguage* python = new PythonLanguage();
	ILanguage* java = new JavaLanguage();

	Client(cpp, freelance);
	Client(csharp, freelance);
	Client(python, freelance);
	Client(java, freelance);

	Client(cpp, corporate);
	Client(csharp, corporate);
	Client(python, corporate);
	Client(java, corporate);

	delete cpp;
	delete csharp;
	delete python;
	delete java;

	delete freelance;
	delete corporate;

	system("pause");
	return 0;
}