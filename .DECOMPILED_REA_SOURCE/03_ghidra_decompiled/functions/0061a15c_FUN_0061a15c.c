/* FUN_0061a15c @ 0061a15c  depth=1 */

undefined8 FUN_0061a15c(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uStack_c;
  
  puVar2 = &DAT_021bdfc0;
  for (iVar1 = 0x208; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined2 *)((int)puVar2 + 1);
  }
  FUN_006159e8();
  return CONCAT44(uStack_c,&DAT_021bdfc0);
}


