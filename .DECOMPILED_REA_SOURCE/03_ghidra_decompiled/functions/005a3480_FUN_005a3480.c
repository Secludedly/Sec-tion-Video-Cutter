/* FUN_005a3480 @ 005a3480  depth=0 */
/*   str: getch2: %i can't get number of input events  [disabling console input]\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a3480(void)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_10 [3];
  
  _DAT_021ba2c0 = GetStdHandle(0xfffffff6);
  BVar1 = GetNumberOfConsoleInputEvents(_DAT_021ba2c0,local_10);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    printf("getch2: %i can\'t get number of input events  [disabling console input]\n",DVar2);
    DAT_021ba2bc = 0;
    return;
  }
  DAT_021ba2bc = 1;
  return;
}


