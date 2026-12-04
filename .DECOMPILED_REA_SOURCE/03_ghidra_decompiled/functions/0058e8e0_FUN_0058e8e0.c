/* FUN_0058e8e0 @ 0058e8e0  depth=0 */
/*   str: dsound */
/*   str: win32 */
/*   str: [none] */
/*   str: [none] */
/*   str: [none] */
/*   str: lsa1x */
/*   str: audio_out: alsa9 and alsa1x modules were removed, use -ao alsa instead.\n */
/*   str: Trying preferred audio driver '%.*s', options '%s'\n */
/*   str: Failed to initialize audio driver '%s'\n */
/*   str: No such audio driver '%.*s'\n */
/*   str: Trying every known audio driver...\n */

undefined **
FUN_0058e8e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  char *_Str;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  bool bVar8;
  size_t local_20;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0058eabd:
    if (DAT_021ba2a0 != (char *)0x0) {
      free(DAT_021ba2a0);
      DAT_021ba2a0 = (char *)0x0;
    }
    FUN_0053cca8(4,6,"Trying every known audio driver...\n");
    ppuVar6 = &PTR_PTR_01c9fae0;
    iVar4 = 0;
    do {
      iVar2 = (*(code *)ppuVar6[2])(param_3,param_4,param_5,param_6);
      if (iVar2 != 0) {
        return ppuVar6;
      }
      iVar4 = iVar4 + 1;
      ppuVar6 = *(undefined ***)(&UNK_01ca0340 + iVar4 * 4);
    } while (ppuVar6 != (undefined **)0x0);
  }
  else {
    do {
      _Str = (char *)*param_1;
      if (*_Str == '\0') goto LAB_0058eabd;
      iVar4 = 5;
      bVar8 = false;
      pcVar3 = _Str;
      pcVar7 = "alsa9";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pcVar3 == *pcVar7;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
LAB_0058e932:
        FUN_0053cca8(4,0,"audio_out: alsa9 and alsa1x modules were removed, use -ao alsa instead.\n"
                    );
        FUN_0053f378(0);
      }
      else {
        iVar4 = 6;
        bVar8 = false;
        pcVar3 = _Str;
        pcVar7 = "alsa1x";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar3 == *pcVar7;
          pcVar3 = pcVar3 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) goto LAB_0058e932;
      }
      if (DAT_021ba2a0 != (char *)0x0) {
        free(DAT_021ba2a0);
        DAT_021ba2a0 = (char *)0x0;
      }
      DAT_021ba2a0 = strchr(_Str,0x3a);
      if (DAT_021ba2a0 == (char *)0x0) {
        uVar5 = 0xffffffff;
        pcVar3 = _Str;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        local_20 = ~uVar5 - 1;
        pcVar3 = "[none]";
        DAT_021ba2a0 = (char *)0x0;
      }
      else {
        local_20 = (int)DAT_021ba2a0 - (int)_Str;
        DAT_021ba2a0 = _strdup(_Str + local_20 + 1);
        pcVar3 = DAT_021ba2a0;
        if (DAT_021ba2a0 == (char *)0x0) {
          pcVar3 = "[none]";
        }
      }
      pcVar7 = _Str;
      FUN_0053cca8(4,6,"Trying preferred audio driver \'%.*s\', options \'%s\'\n",local_20,_Str,
                   pcVar3);
      ppuVar6 = &PTR_PTR_01c9fae0;
      iVar4 = 0;
      do {
        iVar2 = strncmp(*(char **)(*ppuVar6 + 4),_Str,local_20);
        if (iVar2 == 0) {
          iVar4 = (*(code *)ppuVar6[2])(param_3,param_4,param_5,param_6);
          if (iVar4 != 0) {
            return ppuVar6;
          }
          FUN_0053cca8(4,2,"Failed to initialize audio driver \'%s\'\n",_Str,pcVar7,pcVar3);
          goto LAB_0058ea56;
        }
        iVar4 = iVar4 + 1;
        ppuVar6 = *(undefined ***)(&UNK_01ca0340 + iVar4 * 4);
      } while (ppuVar6 != (undefined **)0x0);
      FUN_0053cca8(4,2,"No such audio driver \'%.*s\'\n",local_20,_Str,pcVar3);
LAB_0058ea56:
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
  }
  return (undefined **)0x0;
}


