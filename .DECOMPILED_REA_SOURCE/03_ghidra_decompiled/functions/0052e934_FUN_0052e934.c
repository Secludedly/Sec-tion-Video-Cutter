/* FUN_0052e934 @ 0052e934  depth=2 */

void FUN_0052e934(void)

{
  char cVar1;
  code *pcVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  char *in_ECX;
  uint uVar9;
  int iVar10;
  undefined4 *in_EDX;
  undefined4 *puVar11;
  char *pcVar12;
  
  iVar10 = in_EDX[2];
  puVar3 = calloc(1,*(int *)(iVar10 + 8) + 0x14);
  puVar3[2] = in_EDX;
  if ((in_ECX == (char *)0x0) || (*in_ECX == '\0')) {
    puVar3[1] = *in_EDX;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar12 = in_ECX;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pcVar12 = (char *)*in_EDX;
    uVar9 = 0xffffffff;
    pcVar8 = pcVar12;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar8 = malloc(~uVar9 + ~uVar4);
    puVar3[1] = pcVar8;
    sprintf(pcVar8,"%s:%s",in_ECX,pcVar12);
    iVar10 = in_EDX[2];
  }
  if ((*(byte *)(iVar10 + 0xc) & 1) == 0) {
    if (in_EDX[1] != 0) {
      for (puVar11 = (undefined4 *)*in_EAX; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        if (in_EDX[1] == *(int *)(puVar11[2] + 4)) {
          puVar3[3] = puVar11[3];
          uVar4 = puVar3[4] | 2;
          puVar3[4] = uVar4;
          goto LAB_0052ea05;
        }
      }
    }
    uVar4 = puVar3[4];
LAB_0052ea05:
    if ((uVar4 & 2) == 0) {
      puVar5 = (undefined4 *)(*(int *)(iVar10 + 8) + 8);
      puVar6 = calloc(1,(size_t)puVar5);
      puVar11 = puVar6 + 2;
      if (*(code **)(iVar10 + 0x18) != (code *)0x0) {
        puVar5 = puVar11;
        (**(code **)(iVar10 + 0x18))();
        iVar10 = in_EDX[2];
      }
      if ((((*(byte *)(iVar10 + 0xc) & 4) != 0) && (piVar7 = (int *)in_EDX[1], piVar7 != (int *)0x0)
          ) && (*piVar7 != 0)) {
        if ((in_EDX[9] != 0) && (*(code **)(iVar10 + 0x24) != (code *)0x0)) {
          (**(code **)(iVar10 + 0x24))(piVar7,puVar5);
          iVar10 = in_EDX[2];
          piVar7 = (int *)in_EDX[1];
        }
        in_EDX[9] = 1;
        *piVar7 = 0;
        if (*(code **)(iVar10 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar10 + 0x1c))();
          iVar10 = in_EDX[2];
        }
      }
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar5 = calloc(1,*(int *)(iVar10 + 8) + 8);
      puVar3[3] = puVar5;
      *puVar5 = puVar6;
      puVar5[1] = in_EAX[1];
      iVar10 = *(int *)(puVar3[2] + 8);
      pcVar2 = *(code **)(iVar10 + 0x20);
      if (pcVar2 == (code *)0x0) {
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar10 != 0) {
          puVar5 = puVar5 + 2;
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
      }
      else {
        (*pcVar2)(puVar3[2],puVar5 + 2,puVar11);
      }
    }
  }
  else {
    piVar7 = (int *)in_EDX[1];
    puVar3[3] = 0;
    iVar10 = *piVar7;
    while (iVar10 != 0) {
      piVar7 = piVar7 + 10;
      FUN_0052e934();
      iVar10 = *piVar7;
    }
  }
  *puVar3 = *in_EAX;
  *in_EAX = puVar3;
  return;
}


