/* FUN_01a71378 @ 01a71378  depth=1 */

void FUN_01a71378(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0164764c();
    FUN_01300924(iVar1 + 0xc0);
    FUN_01300924(iVar1 + 0xd8);
    FUN_01300924(iVar1 + 0xa8);
    if (*(int *)(iVar1 + 0x3500) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x3500) + 4))(iVar1 + 0x34fc);
    }
  }
  FUN_012fe524();
  return;
}


