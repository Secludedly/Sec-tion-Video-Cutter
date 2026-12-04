/* FUN_00560cec @ 00560cec  depth=2 */

int * FUN_00560cec(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  
  piVar1 = malloc(0x18);
  piVar4 = piVar1;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)piVar4 = 0;
    piVar4 = (int *)((int)piVar4 + 1);
  }
  *piVar1 = param_1;
  if (param_1 == 0) {
    puVar2 = malloc(0x550);
    puVar5 = puVar2;
    for (iVar3 = 0x550; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    piVar1[5] = (int)puVar2;
  }
  return piVar1;
}


