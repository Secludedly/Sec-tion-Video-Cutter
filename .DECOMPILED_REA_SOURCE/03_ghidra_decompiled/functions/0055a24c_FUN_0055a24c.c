/* FUN_0055a24c @ 0055a24c  depth=1 */

undefined4 FUN_0055a24c(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*param_3 != 0x20000) {
    *param_3 = 0;
  }
  if (param_1 == 0) {
    FUN_0053cca8(0x10,1,"NULL filename, report this bug\n");
    return 0;
  }
  uVar1 = FUN_0055a750(param_1,0,param_2,param_3);
  return uVar1;
}


