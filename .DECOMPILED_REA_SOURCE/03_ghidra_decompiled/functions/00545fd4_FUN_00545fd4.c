/* FUN_00545fd4 @ 00545fd4  depth=1 */

undefined4 * FUN_00545fd4(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00545688();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = calloc(1,0x28);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0053cca8(0x1b,1,"Can\'t allocate new iterator (%d bytes of memory)\n",0x28);
    }
    else {
      *puVar2 = param_1;
      puVar2[1] = 0;
      puVar2[2] = param_2;
      if (*param_1 != 0) {
        puVar2[3] = *(undefined4 *)(*param_1 + 0x14);
        return puVar2;
      }
    }
  }
  return puVar2;
}


