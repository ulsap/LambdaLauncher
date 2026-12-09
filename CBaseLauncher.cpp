#include <Windows.h>
#include "API.h"
#include <iostream>
#include <vector>
#include <string>
class Launcher {

public:
	
	
	class Functions {
	public:
		static void LaunchGame() {
			AddonManager::Save_Addon_Change();
			ShellExecuteA(NULL, "open", R"(steam://rungameid/270370)", "-game lambdawars", NULL, SW_SHOWNORMAL);
		}


		static void CheckboxStatus() {

		}
	};
	class UI {
		public:
		class Checkbox {

		private:
			bool State = false;
			std::string Caption;
		public:
			
			bool IsChecked(bool) { return State }
			void SetText(std::string Text){
				Caption = Text;
			}
			void SetState(bool StateCheck) {
				State = StateCheck;
			}
		};
		std::vector<Checkbox> Checkboxes;
		
	};
	UI ui;
};

Launcher app;