//Erinn Aemery A. Pineda
//8- Adelfa
//Computer Science 2 - 1st Quarter AA2 

#include <iostream>
using namespace std;

int main ()
{
	//enter name of student
	string name;
	cout << "Name of Student: ";
	getline (cin, name);
	
	cout << " \n";
	
	//for Formative Assessments
	float fa1, fa2, facompli, compliequi, faperformance, performanceequi, farating;
	cout << "FA1 Score:\t\t";
	cin >> fa1;
	cout << "FA2 Score:\t\t";
	cin >> fa2;
	cout << "FA Compliance:\t\t";
	cin >> facompli;
	compliequi = (facompli/2)*100;
	cout << "Compliance Equivalent:\t" << compliequi << "\n";
	faperformance=fa1 + fa2;
	cout << "FA Performance:\t\t" << faperformance << "\n";
	performanceequi = (faperformance/20)*100;
	cout << "Performance Equivalent:\t" << performanceequi << "\n";
	farating = (compliequi*0.4)+(performanceequi*0.6);
	cout << "FA Rating:\t\t" << farating << "\n";
	
	cout << " \n";
	
	//for Alternative Assessments
	float aa1, aa2, totalaa, aarating;
	cout << "AA1 Score:\t\t";
	cin >> aa1;
	cout << "AA2 Score:\t\t";
	cin >> aa2;
	totalaa = aa1 + aa2;
	cout << "Total AA Scores:\t" << totalaa << "\n";
	aarating = (totalaa/40)*100;
	cout << "AA Rating:\t\t" << aarating << "\n";
	
	cout << " \n";
	
	//for Long Tests
	float lt1, lt2, totallt, ltrating;
	cout << "LT1 Score:\t\t";
	cin >> lt1;
	cout << "LT2 Score:\t\t";
	cin >> lt2;
	totallt = lt1 + lt2;
	cout << "Total LT Scores:\t" << totallt << "\n";
	ltrating = (totallt/100)*100;
	cout << "LT Rating:\t\t" << ltrating << "\n";
	
	cout << " \n";
	
	//for Components
	float facompo, aacompo, ltcompo;
	facompo = farating*0.25;
	cout << "FA Component:\t\t" << facompo << "\n";
	aacompo = aarating*0.4;
	cout << "AA Component:\t\t" << aacompo << "\n";
	ltcompo = ltrating*0.35;
	cout << "LT Component:\t\t" << ltcompo << "\n";
	
	cout << " \n";
	
	//for Raw Grade
	float rawgrade;
	rawgrade = facompo + aacompo + ltcompo;
	cout << "Raw Grade:\t\t" << rawgrade;
		
	return 0;
}
