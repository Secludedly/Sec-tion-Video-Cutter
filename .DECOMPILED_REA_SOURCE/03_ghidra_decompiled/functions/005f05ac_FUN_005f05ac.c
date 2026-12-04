/* FUN_005f05ac @ 005f05ac  depth=0 */
/*   str: CreateProcess failed! */
/*   str: child process exits! */

undefined4 FUN_005f05ac(LPCSTR param_1,LPSTR param_2)

{
  BOOL BVar1;
  int iVar2;
  LPSTARTUPINFOA p_Var3;
  LPPROCESS_INFORMATION p_Var4;
  _STARTUPINFOA local_60;
  _PROCESS_INFORMATION local_1c;
  
  p_Var3 = &local_60;
  for (iVar2 = 0x44; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&p_Var3->cb = 0;
    p_Var3 = (LPSTARTUPINFOA)((int)&p_Var3->cb + 1);
  }
  local_60.cb = 0x44;
  p_Var4 = &local_1c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&p_Var4->hProcess = 0;
    p_Var4 = (LPPROCESS_INFORMATION)((int)&p_Var4->hProcess + 1);
  }
  BVar1 = CreateProcessA(param_1,param_2,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                         (LPVOID)0x0,(LPCSTR)0x0,&local_60,&local_1c);
  if (BVar1 == 0) {
    puts("CreateProcess failed!");
  }
  WaitForSingleObject(local_1c.hProcess,0xffffffff);
  puts("child process exits!");
  CloseHandle(local_1c.hProcess);
  CloseHandle(local_1c.hThread);
  return 0;
}


