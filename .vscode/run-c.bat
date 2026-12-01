@echo off
setlocal
set "output=%TEMP%\c-run-%RANDOM%-%RANDOM%-%RANDOM%.exe"

gcc "%~1" -o "%output%"
if errorlevel 1 goto cleanup

"%output%"
set "exitCode=%errorlevel%"

:cleanup
if exist "%output%" del /q "%output%"
if defined exitCode exit /b %exitCode%
exit /b 1
