/* FUN_005f6814 @ 005f6814  depth=0 */
/*   str: Quick Image Editor */

void FUN_005f6814(int param_1)

{
  int iVar1;
  HWND hWnd;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  if ((DAT_021bc980 != (int *)0x0) || (FUN_005f538c(), DAT_021bc980 != (int *)0x0)) {
    local_10[0] = 0;
    local_14 = 0;
    if (DAT_021bc98c != 0) {
      FUN_019f157c(DAT_021bc98c,param_1,local_10,&local_14);
    }
    FUN_005f3520(param_1);
    if (param_1 == 0) {
      FUN_019fe788(DAT_021bc980,PTR_s_Quick_Image_Editor_01ad3c28);
    }
    else {
      FUN_019fe788(DAT_021bc980,param_1);
    }
    (**(code **)(*DAT_021bc980 + 0x14))(DAT_021bc980);
    hWnd = (HWND)FUN_0199de80(DAT_021bc980);
    ShowWindow(hWnd,3);
    iVar1 = DAT_021bc980[0x1a];
    while (iVar1 != 0) {
      FUN_019d1f98();
      iVar1 = DAT_021bc980[0x1a];
    }
  }
  return;
}


