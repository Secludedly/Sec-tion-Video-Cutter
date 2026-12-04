/* FUN_005b12bc @ 005b12bc  depth=2 */

void FUN_005b12bc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (DAT_021ba300 == (undefined4 *)0x0) {
    DAT_021ba304 = malloc(8);
    DAT_021ba300 = DAT_021ba304;
    DAT_021ba304[1] = 0;
    *DAT_021ba304 = param_1;
    return;
  }
  puVar1 = malloc(8);
  puVar1[1] = 0;
  *puVar1 = param_1;
  *(undefined4 **)((int)DAT_021ba304 + 4) = puVar1;
  DAT_021ba304 = puVar1;
  return;
}


