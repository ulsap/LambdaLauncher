#include <Windows.h>
#include "API.h"
#include <iostream>
#include <vector>
#include <string>
#include <CBaseRender.h>
#include <any>

#include <functional>
//TODO:REPLACE Main Point to opengl

class Launcher {

public:
	std::string Title;
	void SetTitle(std::string NewTitle) {
		Title = NewTitle;
	}
};

class Functions {
public:
	static void LaunchGame() {
		AddonManager::Save_Addon_Change();
		ShellExecuteA(NULL, "open", R"(steam://rungameid/270370)", "-game lambdawars", NULL, SW_SHOWNORMAL);
	}
};
class UI : public Launcher {
public:
	float Margin;
	float Padding;
	void nullMessage() {

	}
	virtual void OnActivation(std::function<std::any(std::any)>) {};
};
UI ui;


class EmptyWindow : public UI {
	public:
		EmptyWindow() {
			Render::Init(Title);
		}
};

class Button : public UI {
	public:
		;

};

//class ComboButton : public Launcher::UI {
	//private:
		//std::vector<std::string> ComboList;
	//public:
		//std::vector<std::string> ComboGet(void) { return ComboList; };
		
//};

class Checkbox : public UI {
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