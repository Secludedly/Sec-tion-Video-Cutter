/* FUN_005ce6c4 @ 005ce6c4  depth=1 */

void FUN_005ce6c4(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_021ba418;
  if (DAT_021ba418 == (undefined4 *)0x0) {
    DAT_021ba41c = malloc(0x10);
    DAT_021ba418 = DAT_021ba41c;
    DAT_021ba41c[2] = 0;
    *DAT_021ba41c = param_1;
    DAT_021ba41c[1] = param_2;
  }
  else {
    while ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar2[2];
    }
    pvVar1 = malloc(0x10);
    puVar2[2] = pvVar1;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    DAT_021ba41c = (undefined4 *)puVar2[2];
    *DAT_021ba41c = param_1;
    DAT_021ba41c[1] = param_2;
  }
  return;
}


