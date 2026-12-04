/* FUN_005c96a0 @ 005c96a0  depth=0 */
/*   str: exit_player */

undefined4 FUN_005c96a0(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  
  FUN_00515ac4();
  DAT_021ba45c = "exit_player";
  if (DAT_028095d8 != 0) {
    FUN_0052f0cc(DAT_028095d8);
  }
  FUN_005af374();
  if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_021ba3ec);
    free(DAT_021ba3ec);
    DAT_021ba3ec = (LPCRITICAL_SECTION)0x0;
  }
  if (PTR_s_quiet_01a97d40 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_noquiet_01a97d68;
    iVar3 = 0;
LAB_005c9720:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a97d48)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a97d64)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_DAT_01a97d44)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c9720;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (PTR_DAT_01a99640 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a99668;
    iVar3 = 0;
LAB_005c978c:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a99648)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a99664)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_s_Option__o_has_been_renamed_to__v_01a99644)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c978c;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (PTR_s_frameno_file_01a969c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_hr_edl_seek_01a969e8;
    iVar3 = 0;
LAB_005c97f8:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a969c8)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a969e4)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_DAT_01a969c4)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c97f8;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (PTR_s_acodec_01a918c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_s_abitrate_01a918e8;
    iVar3 = 0;
LAB_005c9864:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a918c8)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a918e4)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_PTR_01a918c4)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c9864;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (PTR_s_format_01a947c0 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a947e8;
    iVar3 = 0;
LAB_005c98d0:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a947c8)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a947e4)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_PTR_01a947c4)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c98d0;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (PTR_s_bitrate_01a92c80 != (undefined *)0x0) {
    ppuVar4 = &PTR_DAT_01a92ca8;
    iVar3 = 0;
LAB_005c993c:
    do {
      ppuVar1 = (undefined **)(&PTR_PTR_01a92c88)[iVar3 * 10];
      if (((ppuVar1 == &PTR_s_String_01a95e20) || (ppuVar1 == &PTR_s_Object_settings_list_01a961a0))
         && ((&DAT_01a92ca4)[iVar3 * 10] != 0)) {
        if ((code *)ppuVar1[9] != (code *)0x0) {
          (*(code *)ppuVar1[9])((&PTR_DAT_01a92c84)[iVar3 * 10]);
          iVar3 = iVar3 + 1;
          puVar2 = *ppuVar4;
          ppuVar4 = ppuVar4 + 10;
          if (puVar2 == (undefined *)0x0) break;
          goto LAB_005c993c;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = *ppuVar4;
      ppuVar4 = ppuVar4 + 10;
    } while (puVar2 != (undefined *)0x0);
  }
  if (DAT_021ba3e4 != (FILE *)0x0) {
    fclose(DAT_021ba3e4);
  }
  FUN_00533f48();
  if ((DAT_02182e8c == 0) && (DAT_02182e90 != (void *)0x0)) {
    free(DAT_02182e90);
    DAT_02182e90 = (void *)0x0;
  }
  if (DAT_0214abf8 != (void *)0x0) {
    free(DAT_0214abf8);
    DAT_0214abf8 = (void *)0x0;
  }
  if (DAT_0214e9e0 != (void *)0x0) {
    free(DAT_0214e9e0);
    DAT_0214e9e0 = (void *)0x0;
  }
  return 0;
}


