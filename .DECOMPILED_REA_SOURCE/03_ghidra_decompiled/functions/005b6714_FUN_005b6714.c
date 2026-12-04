/* FUN_005b6714 @ 005b6714  depth=1 */

undefined4 FUN_005b6714(undefined4 *param_1)

{
  DWORD local_10 [2];
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if ((HANDLE)*param_1 == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject((HANDLE)*param_1,0xffffffff);
  GetExitCodeThread((HANDLE)*param_1,local_10);
  TerminateThread((HANDLE)*param_1,local_10[0]);
  CloseHandle((HANDLE)*param_1);
  *param_1 = 0;
  return 0;
}


