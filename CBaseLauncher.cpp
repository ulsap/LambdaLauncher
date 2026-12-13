#include <Windows.h>
#include "API.h"
#include <iostream>
#include <vector>
#include <string>
//TODO:REPLACE Main Point to opengl

class Launcher{

public:
	
	
	class Functions {
	public:
		static void LaunchGame() {
			AddonManager::Save_Addon_Change();
			ShellExecuteA(NULL, "open", R"(steam://rungameid/270370)", "-game lambdawars", NULL, SW_SHOWNORMAL);
		}
	};
	class UI {
		public:
			float Margin;
			float Padding;
			void nullMessage() {
				;
			}
	};
	UI ui;
};

class Button : public Launcher::UI {
	public:
		void OnClick(void *Ptr()) {
			if (Ptr != nullptr) {
				Ptr();
			}
	}

};

//class ComboButton : public Launcher::UI {
	//private:
		//std::vector<std::string> ComboList;
	//public:
		//std::vector<std::string> ComboGet(void) { return ComboList; };
		
//};
class EmptyWindow : public Launcher::UI {
	;
};
class Checkbox : public Launcher::UI {
private:
	bool State = false;
	std::string Caption;
public:
	bool IsChecked(bool) { return State; };
	void SetText(std::string Text) {
		Caption = Text;
	}
	void SetState(bool StateCheck) {
		State = StateCheck;
	}
};
std::vector<Checkbox> Checkboxes;

Launcher app;