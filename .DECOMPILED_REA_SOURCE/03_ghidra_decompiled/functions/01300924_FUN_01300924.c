/* FUN_01300924 @ 01300924  depth=2 */

void FUN_01300924(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 2) {
    FUN_012fe524(param_1 + 2);
  }
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (int *)((int)param_1 + 1);
  }
  return;
}


