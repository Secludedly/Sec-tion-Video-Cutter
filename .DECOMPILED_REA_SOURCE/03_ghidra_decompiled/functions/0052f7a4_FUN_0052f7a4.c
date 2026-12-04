/* FUN_0052f7a4 @ 0052f7a4  depth=2 */

undefined4 * FUN_0052f7a4(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  while ((puVar1 != (undefined4 *)0x0 && (iVar2 = strcmp((char *)puVar1[1],param_2), iVar2 != 0))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}


