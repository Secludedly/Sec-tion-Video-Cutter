/* FUN_00413b50 @ 00413b50  depth=1 */

undefined1 * FUN_00413b50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = malloc(0x7c);
  if (puVar1 != (undefined1 *)0x0) {
    puVar3 = puVar1;
    for (iVar2 = 0x7c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(puVar1 + 0x24) = param_1;
    *(undefined4 *)(puVar1 + 0x14) = param_1;
    *(undefined4 *)(puVar1 + 0x28) = param_2;
    *(undefined4 *)(puVar1 + 0x18) = param_2;
  }
  FUN_004136d0(puVar1,param_3);
  FUN_0041329c(puVar1);
  return puVar1;
}


