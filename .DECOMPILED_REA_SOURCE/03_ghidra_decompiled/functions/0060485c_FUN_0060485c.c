/* FUN_0060485c @ 0060485c  depth=0 */
/*   str: selected: %s\n */
/*   str: %d items found and put into batch */
/*   str: no item found */

void FUN_0060485c(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *_Str;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  
  if (param_1 != (char *)0x0) {
    printf("selected: %s\n",param_1);
    fflush((FILE *)(_iob_exref + 0x20));
    local_24 = DAT_021bce68;
    if (0 < DAT_021bce68) {
      iVar6 = 0;
      local_20 = 0;
      local_28 = 0;
      do {
        _Str = (char *)(DAT_021bce6c + iVar6 + 0x10);
        pcVar2 = strrchr(_Str,0x2f);
        if (pcVar2 != (char *)0x0) {
          uVar5 = 0xffffffff;
          pcVar3 = pcVar2;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          if (1 < ~uVar5 - 1) {
            pcVar2 = _strdup(pcVar2 + 1);
            pcVar3 = _strdup(param_1);
            pcVar4 = strstr(pcVar2,pcVar3);
            if (pcVar4 != (char *)0x0) {
              if (DAT_021bd420 != 0) {
                FUN_019f2874(DAT_021bd420,_Str);
              }
              local_28 = local_28 + 1;
            }
            free(pcVar2);
            free(pcVar3);
            local_24 = DAT_021bce68;
          }
        }
        local_20 = local_20 + 1;
        iVar6 = iVar6 + 0x310;
      } while (local_20 < local_24);
      if (local_28 != 0) {
        FUN_019967b0("%d items found and put into batch",local_28);
        return;
      }
    }
  }
  FUN_019967b0();
  return;
}


