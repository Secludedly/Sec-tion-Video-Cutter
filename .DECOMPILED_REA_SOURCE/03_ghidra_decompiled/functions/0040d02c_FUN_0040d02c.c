/* FUN_0040d02c @ 0040d02c  depth=1 */

undefined4
FUN_0040d02c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *_Memory;
  undefined1 *puVar6;
  
  _Memory = *(undefined1 **)(param_1 + 0x8c);
  if (_Memory == (undefined1 *)0x0) {
    _Memory = malloc(0x40);
    puVar6 = _Memory;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  *(undefined4 *)(_Memory + 0x10) = param_2;
  *(undefined4 *)(_Memory + 0x14) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(_Memory + 0x18) = *(undefined4 *)(param_1 + 0x40);
  FUN_005744e0(_Memory + 8);
  *(undefined4 *)(_Memory + 0x28) = *param_3;
  *(undefined4 *)(_Memory + 0x2c) = *param_4;
  *(undefined4 *)(_Memory + 0x30) = *param_5;
  FUN_005744e0(_Memory + 0x20);
  uVar1 = DAT_01a91368;
  *(undefined4 *)(_Memory + 0x38) = DAT_01a91364;
  *(undefined4 *)(_Memory + 0x3c) = uVar1;
  uVar3 = FUN_00583d2c(*(undefined4 *)(_Memory + 0x30));
  uVar1 = *(undefined4 *)(_Memory + 0x2c);
  uVar2 = *(undefined4 *)(_Memory + 0x28);
  uVar4 = FUN_00583d2c(*(undefined4 *)(_Memory + 0x18));
  FUN_0053cca8(0xc,6,"Building audio filter chain for %dHz/%dch/%s -> %dHz/%dch/%s...\n",
               *(undefined4 *)(_Memory + 0x10),*(undefined4 *)(_Memory + 0x14),uVar4,uVar2,uVar1,
               uVar3);
  iVar5 = FUN_00573d58(_Memory);
  if (iVar5 == 0) {
    *param_3 = *(undefined4 *)(_Memory + 0x28);
    *param_4 = *(undefined4 *)(_Memory + 0x2c);
    *param_5 = *(undefined4 *)(_Memory + 0x30);
    *(undefined1 **)(param_1 + 0x8c) = _Memory;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  free(_Memory);
  return 0;
}


