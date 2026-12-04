/* FUN_00627f68 @ 00627f68  depth=0 */
/*   str: DISPLAY */
/*   str: C:/DragTest/seek.mpg */

undefined4 FUN_00627f68(void)

{
  HDC hdc;
  BOOL BVar1;
  HICON pHVar2;
  
  hdc = CreateDCA("DISPLAY",(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
  DAT_01b0cefc = GetDeviceCaps(hdc,8);
  DAT_01b0cf00 = GetDeviceCaps(hdc,10);
  BVar1 = DeleteDC(hdc);
  FUN_005c99fc(BVar1);
  FUN_019ce33c(DAT_01b0cef8,DAT_01b0cef8,DAT_01b0cef8);
  DAT_021bfcc0 = (int *)FUN_005e0cd0();
  pHVar2 = LoadIconA(DAT_01be6934,(LPCSTR)0x65);
  FUN_019fe2fc(DAT_021bfcc0,pHVar2);
  (**(code **)(*DAT_021bfcc0 + 0x14))(DAT_021bfcc0);
  FUN_005de888("C:/DragTest/seek.mpg");
  FUN_019d197c();
  FUN_005bf63c();
  FUN_005c0194();
  FUN_005c96a0();
  return 0;
}


