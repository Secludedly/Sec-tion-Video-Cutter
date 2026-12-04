/* FUN_00535360 @ 00535360  depth=2 */

undefined1 * FUN_00535360(undefined4 *param_1)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  size_t _Size;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *local_24;
  
  puVar8 = (undefined1 *)param_1[2];
  if (puVar8 == (undefined1 *)0x0) {
    FUN_0053cca8(0xb,1,"Struct %s needs defaults\n",*param_1);
    local_24 = (undefined1 *)0x0;
  }
  else {
    piVar3 = (int *)param_1[3];
    iVar7 = *piVar3;
    if (iVar7 != 0) {
      bVar1 = *(byte *)(piVar3[2] + 0xc);
      while( true ) {
        if ((bVar1 & 8) != 0) {
          FUN_0053cca8(0xb,1,"Struct %s->%s: Option types with the indirect flag are forbidden.\n",
                       *param_1,iVar7);
          return (undefined1 *)0x0;
        }
        iVar7 = piVar3[10];
        if (iVar7 == 0) break;
        bVar1 = *(byte *)(piVar3[0xc] + 0xc);
        piVar3 = piVar3 + 10;
      }
    }
    _Size = param_1[1];
    local_24 = calloc(1,_Size);
    puVar9 = local_24;
    for (; _Size != 0; _Size = _Size - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    piVar3 = (int *)param_1[3];
    if (*piVar3 != 0) {
      piVar5 = piVar3;
      iVar4 = 0x28;
      iVar7 = 0;
      do {
        iVar6 = iVar4;
        if ((*(byte *)(piVar5[2] + 0xc) & 4) != 0) {
          puVar8 = local_24 + piVar5[1];
          for (iVar4 = *(int *)(piVar5[2] + 8); iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          piVar3 = (int *)param_1[3];
        }
        iVar7 = (int)piVar3 + iVar7;
        puVar8 = (undefined1 *)(*(int *)(iVar7 + 4) + param_1[2]);
        pcVar2 = *(code **)(*(int *)(iVar7 + 8) + 0x20);
        if (pcVar2 == (code *)0x0) {
          iVar4 = *(int *)(*(int *)(iVar7 + 8) + 8);
          if (iVar4 == 0) goto LAB_005353fa;
          puVar9 = local_24 + *(int *)(iVar7 + 4);
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          piVar3 = (int *)param_1[3];
          piVar5 = (int *)((int)piVar3 + iVar6);
          iVar7 = *piVar5;
        }
        else {
          (*pcVar2)(iVar7,local_24 + *(int *)(iVar7 + 4),puVar8);
          piVar3 = (int *)param_1[3];
LAB_005353fa:
          piVar5 = (int *)((int)piVar3 + iVar6);
          iVar7 = *piVar5;
        }
        if (iVar7 == 0) {
          return local_24;
        }
        iVar4 = iVar6 + 0x28;
        iVar7 = iVar6;
      } while( true );
    }
  }
  return local_24;
}


