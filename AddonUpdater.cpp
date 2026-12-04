#include <string>
#include <Windows.h>
#include <curl/curl.h>
static void ShowGuiAddonsBox() { // воид потому что тут не надо делать error handling
	// MessageBox(nullptr, L"Скачать аддон?", L"Аддон менаджер", IDABORT | IDOK | MB_ICONQUESTION); Прототип!??
}

static int DownloadOrUpdate(std::string) {
	//
}