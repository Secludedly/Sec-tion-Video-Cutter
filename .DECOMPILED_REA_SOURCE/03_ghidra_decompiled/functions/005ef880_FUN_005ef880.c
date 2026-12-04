/* FUN_005ef880 @ 005ef880  depth=0 */
/*   str: ERROR: %s\n */
/*   str: CANCEL\n */
/*   str: Browse Folder */

void FUN_005ef880(char *param_1)

{
  char cVar1;
  int iVar2;
  char *_Source;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_019ccf1c(&DAT_021bc680,"Browse Folder");
  FUN_019ccf0c(&DAT_021bc680,1);
  FUN_019ccffc(&DAT_021bc680,0);
  FUN_019cc6f4(&DAT_021bc680,&DAT_01cb1d88);
  iVar2 = FUN_019cce8c(&DAT_021bc680);
  if (iVar2 == -1) {
    uVar4 = FUN_01a02e70(&DAT_021bc680);
    fprintf((FILE *)(_iob_exref + 0x40),"ERROR: %s\n",uVar4);
    return;
  }
  if (iVar2 == 1) {
    fwrite("CANCEL\n",1,7,(FILE *)(_iob_exref + 0x40));
    return;
  }
  iVar2 = FUN_01a02edc(&DAT_021bc680);
  if (iVar2 != 0) {
    _Source = (char *)FUN_01a02edc(&DAT_021bc680);
    uVar5 = 0xffffffff;
    pcVar6 = _Source;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_01a06ea4(_Source,~uVar5 - 1,&DAT_021bc720,0x100);
    if (iVar2 != 0) {
      _Source = &DAT_021bc720;
    }
    strcpy(param_1,_Source);
    uVar5 = 0xffffffff;
    pcVar6 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = ~uVar5 - 1;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        while (param_1[iVar3] == '\\') {
          param_1[iVar3] = '/';
          iVar3 = iVar3 + 1;
          if (iVar2 == iVar3) {
            return;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar2 != iVar3);
    }
  }
  return;
}


