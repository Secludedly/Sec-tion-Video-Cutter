/* FUN_0052f008 @ 0052f008  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0052f008(void)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  pvVar2 = calloc(1,0x18);
  *(undefined4 *)((int)pvVar2 + 4) = 1;
  if (DAT_02182d28 == 0) {
    DAT_02182d28 = 1;
    ppuVar7 = &PTR_s_String_list_01a95e60;
    puVar8 = &DAT_02182d00;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *ppuVar7;
      ppuVar7 = ppuVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    _DAT_02182d10 = FUN_0052ede8;
    _DAT_02182d1c = FUN_0052e7ac;
  }
  piVar3 = malloc(0xa0);
  *(int **)((int)pvVar2 + 0x14) = piVar3;
  ppuVar7 = &PTR_s_profile_01c8b340;
  piVar9 = piVar3;
  for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar9 = (int)*ppuVar7;
    ppuVar7 = ppuVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  if (*piVar3 != 0) {
    piVar9 = piVar3 + 10;
    piVar6 = piVar3;
    do {
      piVar4 = piVar9;
      piVar6[8] = (int)pvVar2;
      piVar9 = piVar4 + 10;
      piVar6 = piVar4;
      piVar1 = piVar3 + 10;
    } while (*piVar4 != 0);
    do {
      piVar3 = piVar1;
      FUN_0052e934();
      piVar1 = piVar3 + 10;
    } while (*piVar3 != 0);
  }
  return CONCAT44(piVar3,pvVar2);
}


