/* FUN_005f0700 @ 005f0700  depth=0 */
/*   str: OpenProcessToken */
/*   str: SeShutdownPrivilege */
/*   str: AdjustTokenPrivileges */
/*   str: ExitWindowsEx */

void FUN_005f0700(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  _TOKEN_PRIVILEGES local_20;
  HANDLE local_10 [2];
  
  ProcessHandle = GetCurrentProcess();
  BVar1 = OpenProcessToken(ProcessHandle,0x28,local_10);
  if (BVar1 == 0) {
    printf("OpenProcessToken");
  }
  LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_20.Privileges[0].Luid);
  local_20.PrivilegeCount = 1;
  local_20.Privileges[0].Attributes = 2;
  AdjustTokenPrivileges(local_10[0],0,&local_20,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    printf("AdjustTokenPrivileges");
  }
  BVar1 = ExitWindowsEx(5,0);
  if (BVar1 == 0) {
    printf("ExitWindowsEx");
  }
  return;
}


