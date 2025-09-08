#include "MyForm.h"
#include "MyForm1.h"
#include "MyForm2.h"
#include "Agro.h"
#include "Castles.h"
#include "Map.h"
#include "Religion.h"
#include "MyMap.h"
#include "Minsk.h";
#include <Windows.h>


using namespace Project2; 
[STAThreadAttribute]
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew MyForm);
	return 0;
}