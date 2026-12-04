/* FUN_00627410 @ 00627410  depth=1 */

undefined1 * FUN_00627410(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *_Source;
  
  if ((DAT_021bd420 != 0) && (0 < *(int *)(DAT_021bd420 + 0x160))) {
    iVar5 = 0;
    iVar6 = 1;
    do {
      iVar2 = FUN_01a031d4(DAT_021bd420 + 0x100);
      iVar8 = DAT_021bd420;
      iVar2 = *(int *)(iVar2 + iVar5 * 4);
      if (*(int *)(iVar2 + 0x58) != 0) {
        uVar4 = 0xffffffff;
        pcVar7 = (char *)(iVar2 + 0x5c);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar6 = iVar6 + ~uVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(DAT_021bd420 + 0x160));
    if (1 < iVar6) {
      puVar3 = malloc(iVar6 + 1);
      *puVar3 = param_1;
      pcVar7 = puVar3 + 1;
      if (0 < *(int *)(iVar8 + 0x160)) {
        iVar5 = 0;
        do {
          iVar6 = FUN_01a031d4(iVar8 + 0x100);
          iVar6 = *(int *)(iVar6 + iVar5 * 4);
          if (*(int *)(iVar6 + 0x58) != 0) {
            _Source = (char *)(iVar6 + 0x5c);
            strcpy(pcVar7,_Source);
            uVar4 = 0xffffffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *_Source;
              _Source = _Source + 1;
            } while (cVar1 != '\0');
            pcVar7[~uVar4 - 1] = '\n';
            pcVar7 = pcVar7 + (~uVar4 - 1) + 1;
          }
          iVar5 = iVar5 + 1;
          iVar8 = DAT_021bd420;
        } while (iVar5 < *(int *)(DAT_021bd420 + 0x160));
      }
      *pcVar7 = '\0';
      return puVar3;
    }
  }
  return (undefined1 *)0x0;
}


