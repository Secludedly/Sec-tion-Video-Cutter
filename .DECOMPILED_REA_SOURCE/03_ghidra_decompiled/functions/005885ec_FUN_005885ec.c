/* FUN_005885ec @ 005885ec  depth=0 */
/*   str: @C7@b@. */
/*   str: @B12@C7@b@. */
/*   str: @B12@C7@b@. */
/*   str: @B12@C7@b@. */
/*   str: @B12@C7@b@. */
/*   str: @B12@C7@b@. */
/*   str: 4->|  */
/*   str: d MB  */
/*   str: '%s'  */

void FUN_005885ec(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  FILE *local_20 [4];
  
  local_20[0] = fopen(param_1,"r");
  pcVar6 = DAT_021b9fe8;
  if (local_20[0] == (FILE *)0x0) {
LAB_00588648:
    DAT_021b9fe8 = PTR_s_please_STOP_playing_before_captu_01a9b4c4;
LAB_00588652:
    DAT_021b9fec = PTR_s_failed_to_allocate_memory__01a9b4c8;
LAB_0058865c:
    DAT_021b9ff0 = PTR_s_Warning___input_path_name_too_lo_01a9b4cc;
LAB_00588666:
    DAT_021b9ff4 = PTR_s_handle_to_CutView_empty____01a9b4d0;
LAB_00588670:
    DAT_021b9ff8 = PTR_s_none_movie_opened_01a9b4d4;
LAB_0058867a:
    DAT_021b9ffc = PTR_s_converter_already_running_01a9b4d8;
LAB_00588684:
    DAT_021ba000 = PTR_s_Notice___Segments_are_not_from_t_01a9b4dc;
LAB_0058868e:
    DAT_021ba004 = PTR_s_CTRL_O___OPEN_video_01a9b4e0;
LAB_00588698:
    DAT_021ba008 = PTR_s_audio_out_or_mute_01a9b4e4;
LAB_005886a2:
    DAT_021ba00c = PTR_DAT_01a9b4e8;
LAB_005886ac:
    DAT_021ba010 = PTR_s_go_to_previous_file_01a9b4ec;
LAB_005886b6:
    DAT_021ba014 = PTR_DAT_01a9b4f0;
LAB_005886c0:
    DAT_021ba018 = PTR_s_go_to_next_file_01a9b4f4;
LAB_005886ca:
    DAT_021ba01c = PTR_s_Options_01a9b4f8;
LAB_005886d4:
    DAT_021ba020 = PTR_s_Options_and_tools_01a9b4fc;
LAB_005886de:
    DAT_021ba024 = PTR_DAT_01a9b500;
LAB_005886e8:
    DAT_021ba028 = PTR_s_country_and_language_01a9b504;
LAB_005886f2:
    DAT_021ba02c = PTR_DAT_01a9b508;
LAB_005886fc:
    DAT_021ba030 = PTR_s_help_me_01a9b50c;
LAB_00588706:
    DAT_021ba034 = PTR_s_Fix_Video_File_01a9b510;
LAB_00588710:
    DAT_021ba038 = PTR_s_Prepare_Video_File_for_TsMuxer_01a9b514;
LAB_0058871a:
    DAT_021ba03c = PTR_s_capture_current_frame_01a9b518;
LAB_00588724:
    DAT_021ba040 = PTR_DAT_01a9b51c;
LAB_0058872e:
    DAT_021ba044 = PTR_s_Merge_to_one_output_movie_01a9b520;
LAB_00588738:
    DAT_021ba048 = PTR_s_clear_01a9b524;
LAB_00588742:
    DAT_021ba04c = PTR_s_clear_batch_list_01a9b528;
LAB_0058874c:
    DAT_021ba050 = PTR_s_add_batch_01a9b52c;
LAB_00588756:
    DAT_021ba054 = PTR_s_add_segments_into_batch_list_01a9b530;
LAB_00588760:
    DAT_021ba058 = PTR_s_start_batch_list_recording_01a9b534;
LAB_0058876a:
    DAT_021ba05c = PTR_DAT_01a9b538;
LAB_00588774:
    DAT_021ba060 = PTR_s_leave_program_01a9b53c;
LAB_0058877e:
    DAT_021ba064 = PTR_s_play___stop_01a9b540;
LAB_00588788:
    DAT_021ba068 = PTR_s_forward_one_frame_01a9b544;
LAB_00588792:
    DAT_021ba06c = PTR_s_backward_one_frame_01a9b548;
LAB_0058879c:
    DAT_021ba070 = PTR_s_start_transcoding_01a9b54c;
LAB_005887a6:
    DAT_021ba074 = PTR_DAT_01a9b550;
LAB_005887b0:
    DAT_021ba078 = PTR_s_open_movie_file_01a9b554;
LAB_005887ba:
    DAT_021ba07c = PTR_s_fast_forward_01a9b558;
LAB_005887c4:
    DAT_021ba080 = PTR_s_fast_backward_01a9b55c;
LAB_005887ce:
    DAT_021ba084 = PTR_DAT_01a9b560;
LAB_005887d8:
    DAT_021ba088 = PTR_s_full_screen_01a9b564;
LAB_005887e2:
    DAT_021ba08c = PTR_s_JUMP_TO_START_POINT_01a9b568;
LAB_005887ec:
    DAT_021ba090 = PTR_s_JUMP_TO_END_POINT_01a9b56c;
LAB_005887f6:
    DAT_021ba094 = PTR_s_Clear_01a9b570;
LAB_00588800:
    DAT_021ba098 = PTR_s_clear_all_cut_points_01a9b574;
LAB_0058880a:
    DAT_021ba09c = PTR_s_Delete_01a9b578;
LAB_00588814:
    DAT_021ba0a0 = PTR_s_delete_current_cut_point_01a9b57c;
LAB_0058881e:
    DAT_021ba0a4 = PTR_s_Load_Proj_01a9b580;
LAB_00588828:
    DAT_021ba0a8 = PTR_s_load_cut_points_from_project_01a9b584;
LAB_00588832:
    DAT_021ba0ac = PTR_s_Save_Proj_01a9b588;
LAB_0058883c:
    DAT_021ba0b0 = PTR_s_save_cut_points_into_project_01a9b58c;
LAB_00588846:
    DAT_021ba0b4 = PTR_s_Action_when_duplicate_name_met_w_01a9b590;
  }
  else {
    pcVar2 = fgets(DAT_021b9fe8,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588648;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021b9fec;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588652;
    pcVar2 = fgets(DAT_021b9fec,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588652;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021b9ff0;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058865c;
    pcVar2 = fgets(DAT_021b9ff0,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058865c;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021b9ff4;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588666;
    pcVar2 = fgets(DAT_021b9ff4,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588666;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021b9ff8;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588670;
    pcVar2 = fgets(DAT_021b9ff8,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588670;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021b9ffc;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058867a;
    pcVar2 = fgets(DAT_021b9ffc,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058867a;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba000;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588684;
    pcVar2 = fgets(DAT_021ba000,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588684;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba004;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058868e;
    pcVar2 = fgets(DAT_021ba004,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058868e;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba008;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588698;
    pcVar2 = fgets(DAT_021ba008,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588698;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba00c;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886a2;
    pcVar2 = fgets(DAT_021ba00c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886a2;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba010;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886ac;
    pcVar2 = fgets(DAT_021ba010,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886ac;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba014;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886b6;
    pcVar2 = fgets(DAT_021ba014,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886b6;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba018;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886c0;
    pcVar2 = fgets(DAT_021ba018,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886c0;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba01c;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886ca;
    pcVar2 = fgets(DAT_021ba01c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886ca;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba020;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886d4;
    pcVar2 = fgets(DAT_021ba020,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886d4;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba024;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886de;
    pcVar2 = fgets(DAT_021ba024,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886de;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba028;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886e8;
    pcVar2 = fgets(DAT_021ba028,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886e8;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba02c;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886f2;
    pcVar2 = fgets(DAT_021ba02c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886f2;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba030;
    if (local_20[0] == (FILE *)0x0) goto LAB_005886fc;
    pcVar2 = fgets(DAT_021ba030,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005886fc;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba034;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588706;
    pcVar2 = fgets(DAT_021ba034,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588706;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba038;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588710;
    pcVar2 = fgets(DAT_021ba038,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588710;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba03c;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058871a;
    pcVar2 = fgets(DAT_021ba03c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058871a;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba040;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588724;
    pcVar2 = fgets(DAT_021ba040,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588724;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba044;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058872e;
    pcVar2 = fgets(DAT_021ba044,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058872e;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba048;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588738;
    pcVar2 = fgets(DAT_021ba048,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588738;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba04c;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588742;
    pcVar2 = fgets(DAT_021ba04c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588742;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba050;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058874c;
    pcVar2 = fgets(DAT_021ba050,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058874c;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba054;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588756;
    pcVar2 = fgets(DAT_021ba054,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588756;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba058;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588760;
    pcVar2 = fgets(DAT_021ba058,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588760;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba05c;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058876a;
    pcVar2 = fgets(DAT_021ba05c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058876a;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba060;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588774;
    pcVar2 = fgets(DAT_021ba060,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588774;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba064;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058877e;
    pcVar2 = fgets(DAT_021ba064,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058877e;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba068;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588788;
    pcVar2 = fgets(DAT_021ba068,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588788;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba06c;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588792;
    pcVar2 = fgets(DAT_021ba06c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588792;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba070;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058879c;
    pcVar2 = fgets(DAT_021ba070,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058879c;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba074;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887a6;
    pcVar2 = fgets(DAT_021ba074,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887a6;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba078;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887b0;
    pcVar2 = fgets(DAT_021ba078,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887b0;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba07c;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887ba;
    pcVar2 = fgets(DAT_021ba07c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887ba;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba080;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887c4;
    pcVar2 = fgets(DAT_021ba080,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887c4;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba084;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887ce;
    pcVar2 = fgets(DAT_021ba084,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887ce;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba088;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887d8;
    pcVar2 = fgets(DAT_021ba088,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887d8;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba08c;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887e2;
    pcVar2 = fgets(DAT_021ba08c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887e2;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba090;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887ec;
    pcVar2 = fgets(DAT_021ba090,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887ec;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba094;
    if (local_20[0] == (FILE *)0x0) goto LAB_005887f6;
    pcVar2 = fgets(DAT_021ba094,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_005887f6;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba098;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588800;
    pcVar2 = fgets(DAT_021ba098,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588800;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba09c;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058880a;
    pcVar2 = fgets(DAT_021ba09c,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058880a;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0a0;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588814;
    pcVar2 = fgets(DAT_021ba0a0,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588814;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0a4;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058881e;
    pcVar2 = fgets(DAT_021ba0a4,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058881e;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0a8;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588828;
    pcVar2 = fgets(DAT_021ba0a8,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588828;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0ac;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588832;
    pcVar2 = fgets(DAT_021ba0ac,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588832;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0b0;
    if (local_20[0] == (FILE *)0x0) goto LAB_0058883c;
    pcVar2 = fgets(DAT_021ba0b0,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_0058883c;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
    pcVar6 = DAT_021ba0b4;
    if (local_20[0] == (FILE *)0x0) goto LAB_00588846;
    pcVar2 = fgets(DAT_021ba0b4,0x104,local_20[0]);
    if (((pcVar2 == (char *)0x0) || (*pcVar6 != ';')) ||
       (pcVar2 = fgets(pcVar6,0x104,local_20[0]), pcVar2 == (char *)0x0)) {
      fclose(local_20[0]);
      local_20[0] = (FILE *)0x0;
      goto LAB_00588846;
    }
    uVar4 = 0xffffffff;
    pcVar2 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((0 < (int)(~uVar4 - 1)) && (pcVar6[~uVar4 - 2] == '\n')) {
      pcVar6[~uVar4 - 2] = '\0';
    }
  }
  iVar3 = FUN_00588548(DAT_021ba0b8,local_20);
  if (iVar3 == 0) {
    DAT_021ba0b8 = PTR_s_Rename_01a9b594;
  }
  iVar3 = FUN_00588548(DAT_021ba0bc,local_20);
  if (iVar3 == 0) {
    DAT_021ba0bc = PTR_s_Replace_01a9b598;
  }
  iVar3 = FUN_00588548(DAT_021ba0c0,local_20);
  if (iVar3 == 0) {
    DAT_021ba0c0 = PTR_DAT_01a9b59c;
  }
  iVar3 = FUN_00588548(DAT_021ba0c4,local_20);
  if (iVar3 == 0) {
    DAT_021ba0c4 = PTR_s_Use_source_folder_as_destination_01a9b5a0;
  }
  iVar3 = FUN_00588548(DAT_021ba0c8,local_20);
  if (iVar3 == 0) {
    DAT_021ba0c8 = PTR_DAT_01a9b5a4;
  }
  iVar3 = FUN_00588548(DAT_021ba0cc,local_20);
  if (iVar3 == 0) {
    DAT_021ba0cc = PTR_s_Browse_From_Last_Dir_01a9b5a8;
  }
  iVar3 = FUN_00588548(DAT_021ba0d0,local_20);
  if (iVar3 == 0) {
    DAT_021ba0d0 = PTR_s_Subtitle_Font_File_01a9b5ac;
  }
  iVar3 = FUN_00588548(DAT_021ba0d4,local_20);
  if (iVar3 == 0) {
    DAT_021ba0d4 = PTR_s_Auto_De_Interlace_01a9b5b0;
  }
  iVar3 = FUN_00588548(DAT_021ba0d8,local_20);
  if (iVar3 == 0) {
    DAT_021ba0d8 = PTR_s_Purchase_License_01a9b5b4;
  }
  iVar3 = FUN_00588548(DAT_021ba0dc,local_20);
  if (iVar3 == 0) {
    DAT_021ba0dc = PTR_s_Activate_Key_Code_01a9b5b8;
  }
  iVar3 = FUN_00588548(DAT_021ba0e0,local_20);
  if (iVar3 == 0) {
    DAT_021ba0e0 = PTR_s_Visit_Us_01a9b5bc;
  }
  iVar3 = FUN_00588548(DAT_021ba0e4,local_20);
  if (iVar3 == 0) {
    DAT_021ba0e4 = PTR_DAT_01a9b5c0;
  }
  iVar3 = FUN_00588548(DAT_021ba0e8,local_20);
  if (iVar3 == 0) {
    DAT_021ba0e8 = PTR_s_Choose_your_prefered_language_01a9b5c4;
  }
  iVar3 = FUN_00588548(DAT_021ba0ec,local_20);
  if (iVar3 == 0) {
    DAT_021ba0ec = PTR_s_Please_reload_program_to_take_ef_01a9b5c8;
  }
  puVar5 = &DAT_01c9e8d2;
  pcVar6 = DAT_021ba0f0;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    pcVar6 = pcVar6 + 4;
  }
  uVar4 = 0xffffffff;
  pcVar6 = DAT_021ba0f0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
  if (iVar3 == 0) {
LAB_00588a43:
    DAT_021ba0f0 = PTR_s__B12_C7_b__Result_Point__B12_C7__01a9b5cc;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = "\t@B12@C7@b@.";
    pcVar2 = DAT_021ba0f0 + (~uVar4 - 1);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588a43;
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = "\t@B12@C7@b@.";
    pcVar2 = DAT_021ba0f0 + (~uVar4 - 1);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588a43;
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = "\t@B12@C7@b@.";
    pcVar2 = DAT_021ba0f0 + (~uVar4 - 1);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588a43;
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = "\t@B12@C7@b@.";
    pcVar2 = DAT_021ba0f0 + (~uVar4 - 1);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588a43;
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = "\t@B12@C7@b@.";
    pcVar2 = DAT_021ba0f0 + (~uVar4 - 1);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba0f0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588a43;
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba0f0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = DAT_021ba0f0 + (~uVar4 - 1);
    pcVar6[0] = '\t';
    pcVar6[1] = '\0';
  }
  iVar3 = FUN_00588548(DAT_021ba0f4,local_20);
  if (iVar3 == 0) {
    DAT_021ba0f4 = PTR_s_Fmt___01a9b5d0;
  }
  iVar3 = FUN_00588548(DAT_021ba0f8,local_20);
  if (iVar3 == 0) {
    DAT_021ba0f8 = PTR_s_Video___01a9b5d4;
  }
  iVar3 = FUN_00588548(DAT_021ba0fc,local_20);
  if (iVar3 == 0) {
    DAT_021ba0fc = PTR_s_Dim___01a9b5d8;
  }
  iVar3 = FUN_00588548(DAT_021ba100,local_20);
  if (iVar3 == 0) {
    DAT_021ba100 = PTR_s_Audio___01a9b5dc;
  }
  iVar3 = FUN_00588548(DAT_021ba104,local_20);
  if (iVar3 == 0) {
    DAT_021ba104 = PTR_s_Len_sec____01a9b5e0;
  }
  iVar3 = FUN_00588548(DAT_021ba108,local_20);
  if (iVar3 == 0) {
    DAT_021ba108 = PTR_s_Frame_Type_01a9b5e4;
  }
  iVar3 = FUN_00588548(DAT_021ba10c,local_20);
  if (iVar3 == 0) {
    DAT_021ba10c = PTR_s_Frame_Type___I_01a9b5e8;
  }
  iVar3 = FUN_00588548(DAT_021ba110,local_20);
  if (iVar3 == 0) {
    DAT_021ba110 = PTR_s_Frame_Type___P_01a9b5ec;
  }
  iVar3 = FUN_00588548(DAT_021ba114,local_20);
  if (iVar3 == 0) {
    DAT_021ba114 = PTR_s_Frame_Type___B_01a9b5f0;
  }
  pcVar6 = "@4->| ";
  pcVar2 = DAT_021ba118;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = DAT_021ba118;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00588548(DAT_021ba118 + (~uVar4 - 1),local_20);
  if (iVar3 == 0) {
    DAT_021ba118 = PTR_s__4_>__NEW_START_POINT_01a9b5f4;
  }
  iVar3 = FUN_00588548(DAT_021ba11c,local_20);
  if (iVar3 == 0) {
    DAT_021ba11c = PTR_s_SET_NEW_START_POINT_01a9b5f8;
  }
  iVar3 = FUN_00588548(DAT_021ba120,local_20);
  if (iVar3 == 0) {
    DAT_021ba120 = PTR_s_NEW_END_POINT___>__01a9b5fc;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba120;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    builtin_strncpy(DAT_021ba120 + (~uVar4 - 1)," @->|",6);
  }
  iVar3 = FUN_00588548(DAT_021ba124,local_20);
  if (iVar3 == 0) {
    DAT_021ba124 = PTR_s_SET_NEW_END_POINT_01a9b600;
  }
  iVar3 = FUN_00588548(DAT_021ba128,local_20);
  if (iVar3 == 0) {
LAB_00588c22:
    DAT_021ba128 = PTR_s_Capture_Frame_01a9b604;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba128;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = DAT_021ba128 + (~uVar4 - 1);
    pcVar6[0] = '\n';
    pcVar6[1] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba128;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba128 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588c22;
  }
  iVar3 = FUN_00588548(DAT_021ba12c,local_20);
  if (iVar3 == 0) {
LAB_00588c45:
    DAT_021ba12c = PTR_s_Start_Batch__01a9b608;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba12c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = DAT_021ba12c + (~uVar4 - 1);
    pcVar6[0] = '\n';
    pcVar6[1] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba12c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba12c + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588c45;
  }
  iVar3 = FUN_00588548(DAT_021ba130,local_20);
  if (iVar3 == 0) {
    DAT_021ba130 = PTR_s_Transcoding_Complete__01a9b60c;
  }
  builtin_strncpy(DAT_021ba134,"%.2f x ",8);
  uVar4 = 0xffffffff;
  pcVar6 = DAT_021ba134;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00588548(DAT_021ba134 + (~uVar4 - 1),local_20);
  if (iVar3 == 0) {
    DAT_021ba134 = PTR_s___2f_x_real_time_01a9b610;
  }
  pcVar6 = "%d MB ";
  pcVar2 = DAT_021ba138;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = DAT_021ba138;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00588548(DAT_021ba138 + (~uVar4 - 1),local_20);
  if (iVar3 == 0) {
    DAT_021ba138 = PTR_s__d_MB_free_01a9b614;
  }
  iVar3 = FUN_00588548(DAT_021ba13c,local_20);
  if (iVar3 == 0) {
    DAT_021ba13c = PTR_s_Resume_01a9b618;
  }
  iVar3 = FUN_00588548(DAT_021ba140,local_20);
  if (iVar3 == 0) {
    DAT_021ba140 = PTR_s_Pause_01a9b61c;
  }
  iVar3 = FUN_00588548(DAT_021ba144,local_20);
  if (iVar3 == 0) {
    DAT_021ba144 = PTR_s_please_wait_for_message___Transc_01a9b620;
  }
  iVar3 = FUN_00588548(DAT_021ba148,local_20);
  if (iVar3 == 0) {
    DAT_021ba148 = PTR_s_process__01a9b624;
  }
  iVar3 = FUN_00588548(DAT_021ba14c,local_20);
  if (iVar3 == 0) {
    DAT_021ba14c = PTR_s_input_movie_name_01a9b628;
  }
  iVar3 = FUN_00588548(DAT_021ba150,local_20);
  if (iVar3 == 0) {
    DAT_021ba150 = PTR_s_elapsed__01a9b62c;
  }
  iVar3 = FUN_00588548(DAT_021ba154,local_20);
  if (iVar3 == 0) {
    DAT_021ba154 = PTR_s_remaining__01a9b630;
  }
  iVar3 = FUN_00588548(DAT_021ba158,local_20);
  if (iVar3 == 0) {
    DAT_021ba158 = PTR_s_total__01a9b634;
  }
  iVar3 = FUN_00588548(DAT_021ba15c,local_20);
  if (iVar3 == 0) {
    DAT_021ba15c = PTR_s_speed__01a9b638;
  }
  iVar3 = FUN_00588548(DAT_021ba160,local_20);
  if (iVar3 == 0) {
    DAT_021ba160 = PTR_s_1_0_x_real_time_01a9b63c;
  }
  iVar3 = FUN_00588548(DAT_021ba164,local_20);
  if (iVar3 == 0) {
    DAT_021ba164 = PTR_s_disk_space__01a9b640;
  }
  iVar3 = FUN_00588548(DAT_021ba168,local_20);
  if (iVar3 == 0) {
    DAT_021ba168 = PTR_s___MB_free_01a9b644;
  }
  iVar3 = FUN_00588548(DAT_021ba16c,local_20);
  if (iVar3 == 0) {
    DAT_021ba16c = PTR_s_Preview_01a9b648;
  }
  iVar3 = FUN_00588548(DAT_021ba170,local_20);
  if (iVar3 == 0) {
LAB_00588ea1:
    DAT_021ba170 = PTR_s_Shutdown_When_Done_01a9b64c;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba170;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = DAT_021ba170 + (~uVar4 - 1);
    pcVar6[0] = '\n';
    pcVar6[1] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba170;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba170 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_00588ea1;
  }
  iVar3 = FUN_00588548(DAT_021ba174,local_20);
  if (iVar3 == 0) {
    DAT_021ba174 = PTR_DAT_01a9b650;
  }
  iVar3 = FUN_00588548(DAT_021ba178,local_20);
  if (iVar3 == 0) {
    DAT_021ba178 = PTR_DAT_01a9b654;
  }
  iVar3 = FUN_00588548(DAT_021ba17c,local_20);
  if (iVar3 == 0) {
    DAT_021ba17c = PTR_DAT_01a9b658;
  }
  iVar3 = FUN_00588548(DAT_021ba180,local_20);
  if (iVar3 == 0) {
    DAT_021ba180 = PTR_s_Please_Enable_Full_Screen_in_Opt_01a9b65c;
  }
  iVar3 = FUN_00588548(DAT_021ba184,local_20);
  if (iVar3 == 0) {
    DAT_021ba184 = PTR_s_Input_Media_01a9b660;
  }
  iVar3 = FUN_00588548(DAT_021ba188,local_20);
  if (iVar3 == 0) {
    DAT_021ba188 = PTR_s_Batch_File_Name___bth__01a9b664;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba188;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    builtin_strncpy(DAT_021ba188 + (~uVar4 - 1),"(*.bth)",8);
  }
  iVar3 = FUN_00588548(DAT_021ba18c,local_20);
  if (iVar3 == 0) {
    DAT_021ba18c = PTR_s_Project_File_Name___prj__01a9b668;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba18c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    builtin_strncpy(DAT_021ba18c + (~uVar4 - 1),"(*.prj)",8);
  }
  iVar3 = FUN_00588548(DAT_021ba190,local_20);
  if (iVar3 == 0) {
    DAT_021ba190 = PTR_s_Choose_Audio_Stream_01a9b66c;
  }
  iVar3 = FUN_00588548(DAT_021ba194,local_20);
  if (iVar3 == 0) {
    DAT_021ba194 = PTR_s_Empty_01a9b670;
  }
  iVar3 = FUN_00588548(DAT_021ba198,local_20);
  if (iVar3 == 0) {
    DAT_021ba198 = PTR_s_This_will_cost_more_system_resou_01a9b674;
  }
  iVar3 = FUN_00588548(DAT_021ba19c,local_20);
  if (iVar3 == 0) {
    DAT_021ba19c = PTR_s_Please_re_open_movie_to_take_eff_01a9b678;
  }
  iVar3 = FUN_00588548(DAT_021ba1a0,local_20);
  if (iVar3 == 0) {
    DAT_021ba1a0 = PTR_s_Please_re_open_movie_to_take_eff_01a9b67c;
  }
  iVar3 = FUN_00588548(DAT_021ba1a4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1a4 = PTR_s_please_stop_playing_back_before_y_01a9b680;
  }
  iVar3 = FUN_00588548(DAT_021ba1a8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1a8 = PTR_s_error___key_code_shorter_than_16_01a9b684;
  }
  iVar3 = FUN_00588548(DAT_021ba1ac,local_20);
  if (iVar3 == 0) {
    DAT_021ba1ac = PTR_s_program_activated__01a9b688;
  }
  iVar3 = FUN_00588548(DAT_021ba1b0,local_20);
  if (iVar3 == 0) {
LAB_0058909d:
    DAT_021ba1b0 = PTR_s_key_code___s__invalid__01a9b68c;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba1b0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = " \'%s\' ";
    pcVar2 = DAT_021ba1b0 + (~uVar4 - 1);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba1b0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba1b0 + (~uVar4 - 1),local_20);
    if (iVar3 == 0) goto LAB_0058909d;
  }
  iVar3 = FUN_00588548(DAT_021ba1b4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1b4 = PTR_s_Fix_for_TsMuxer__slow_the_proces_01a9b690;
  }
  iVar3 = FUN_00588548(DAT_021ba1b8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1b8 = PTR_s_Compatible_With_Total_Media_Extr_01a9b694;
  }
  iVar3 = FUN_00588548(DAT_021ba1bc,local_20);
  if (iVar3 == 0) {
    DAT_021ba1bc = PTR_s_Compatible_With_Old_Display_Adap_01a9b698;
  }
  iVar3 = FUN_00588548(DAT_021ba1c0,local_20);
  if (iVar3 == 0) {
    DAT_021ba1c0 = PTR_s_Enable_Full_Screen_01a9b69c;
  }
  iVar3 = FUN_00588548(DAT_021ba1c4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1c4 = PTR_s_In_Vista_Win7__may_affect_Remote_01a9b6a0;
  }
  iVar3 = FUN_00588548(DAT_021ba1c8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1c8 = PTR_s_Enable_audio_VU_meter_01a9b6a4;
  }
  iVar3 = FUN_00588548(DAT_021ba1cc,local_20);
  if (iVar3 == 0) {
    DAT_021ba1cc = PTR_s_show_audio_vu_meter_in_smart_pro_01a9b6a8;
  }
  iVar3 = FUN_00588548(DAT_021ba1d0,local_20);
  if (iVar3 == 0) {
    DAT_021ba1d0 = PTR_s_Preview_of_Transcoding_01a9b6ac;
  }
  iVar3 = FUN_00588548(DAT_021ba1d4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1d4 = PTR_s_Enable_preview_while_transcoding_01a9b6b0;
  }
  iVar3 = FUN_00588548(DAT_021ba1d8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1d8 = PTR_s_cut_movie__step_by_step_tutorial_01a9b6b4;
  }
  iVar3 = FUN_00588548(DAT_021ba1dc,local_20);
  if (iVar3 == 0) {
    DAT_021ba1dc = PTR_s_User_Define_01a9b6b8;
  }
  iVar3 = FUN_00588548(DAT_021ba1e0,local_20);
  if (iVar3 == 0) {
    DAT_021ba1e0 = PTR_s_GoTo_TimeCode_01a9b6bc;
  }
  iVar3 = FUN_00588548(DAT_021ba1e4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1e4 = PTR_DAT_01a9b6c0;
  }
  iVar3 = FUN_00588548(DAT_021ba1e8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1e8 = PTR_s_Minute_01a9b6c4;
  }
  iVar3 = FUN_00588548(DAT_021ba1ec,local_20);
  if (iVar3 == 0) {
    DAT_021ba1ec = PTR_s_Second_01a9b6c8;
  }
  iVar3 = FUN_00588548(DAT_021ba1f0,local_20);
  if (iVar3 == 0) {
    DAT_021ba1f0 = PTR_s_new_font_will_take_effect_after_R_01a9b6cc;
  }
  iVar3 = FUN_00588548(DAT_021ba1f4,local_20);
  if (iVar3 == 0) {
    DAT_021ba1f4 = PTR_s_Insert_Before_01a9b6d0;
  }
  iVar3 = FUN_00588548(DAT_021ba1f8,local_20);
  if (iVar3 == 0) {
    DAT_021ba1f8 = PTR_s_Delete_01a9b6d4;
  }
  iVar3 = FUN_00588548(DAT_021ba1fc,local_20);
  if (iVar3 == 0) {
    DAT_021ba1fc = PTR_DAT_01a9b6d8;
  }
  iVar3 = FUN_00588548(DAT_021ba200,local_20);
  if (iVar3 == 0) {
    DAT_021ba200 = PTR_s_Output_Points_01a9b6dc;
  }
  iVar3 = FUN_00588548(DAT_021ba204,local_20);
  if (iVar3 == 0) {
    DAT_021ba204 = PTR_s_Save_Batch_01a9b6e0;
  }
  iVar3 = FUN_00588548(DAT_021ba208,local_20);
  if (iVar3 == 0) {
    DAT_021ba208 = PTR_s_Load_Batch_01a9b6e4;
  }
  iVar3 = FUN_00588548(DAT_021ba20c,local_20);
  if (iVar3 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba20c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = DAT_021ba20c + (~uVar4 - 1);
    pcVar6[0] = '\n';
    pcVar6[1] = '\0';
    uVar4 = 0xffffffff;
    pcVar6 = DAT_021ba20c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00588548(DAT_021ba20c + (~uVar4 - 1),local_20);
    if (iVar3 != 0) {
      uVar4 = 0xffffffff;
      pcVar6 = DAT_021ba20c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      builtin_strncpy(DAT_021ba20c + (~uVar4 - 1),"\n%s\n",5);
      uVar4 = 0xffffffff;
      pcVar6 = DAT_021ba20c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar3 = FUN_00588548(DAT_021ba20c + (~uVar4 - 1),local_20);
      if (iVar3 != 0) {
        uVar4 = 0xffffffff;
        pcVar6 = DAT_021ba20c;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar6 = DAT_021ba20c + (~uVar4 - 1);
        pcVar6[0] = '\n';
        pcVar6[1] = '\0';
        uVar4 = 0xffffffff;
        pcVar6 = DAT_021ba20c;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iVar3 = FUN_00588548(DAT_021ba20c + (~uVar4 - 1),local_20);
        if (iVar3 != 0) goto LAB_00589374;
      }
    }
  }
  DAT_021ba20c = PTR_s_Warning___output_path_name__s_to_01a9b6e8;
LAB_00589374:
  iVar3 = FUN_00588548(DAT_021ba210,local_20);
  if (iVar3 == 0) {
    DAT_021ba210 = PTR_s_MESSAGE_01a9b6ec;
  }
  iVar3 = FUN_00588548(DAT_021ba214,local_20);
  if (iVar3 == 0) {
    DAT_021ba214 = PTR_s_Open_some_file_01a9b6f0;
  }
  iVar3 = FUN_00588548(DAT_021ba218,local_20);
  if (iVar3 == 0) {
    DAT_021ba218 = PTR_s_Save_some_file_01a9b6f4;
  }
  iVar3 = FUN_00588548(DAT_021ba21c,local_20);
  if (iVar3 == 0) {
    DAT_021ba21c = PTR_s_Please_open_the_movie_before_you_01a9b6f8;
  }
  iVar3 = FUN_00588548(DAT_021ba220,local_20);
  if (iVar3 == 0) {
    DAT_021ba220 = PTR_s_EDL_file_name_01a9b6fc;
  }
  iVar3 = FUN_00588548(DAT_021ba224,local_20);
  if (iVar3 == 0) {
    DAT_021ba224 = PTR_s_Detect_AD_01a9b700;
  }
  iVar3 = FUN_00588548(DAT_021ba228,local_20);
  if (iVar3 == 0) {
    DAT_021ba228 = PTR_s_Scan_for_Commercials_and_Adverti_01a9b704;
  }
  iVar3 = FUN_00588548(DAT_021ba22c,local_20);
  if (iVar3 == 0) {
    DAT_021ba22c = PTR_s_Load_EDL_01a9b708;
  }
  iVar3 = FUN_00588548(DAT_021ba230,local_20);
  if (iVar3 == 0) {
    DAT_021ba230 = PTR_s_Set_cut_points_by_EDL_file_of_cu_01a9b70c;
  }
  iVar3 = FUN_00588548(DAT_021ba234,local_20);
  if (iVar3 == 0) {
    DAT_021ba234 = PTR_s_Leave_01a9b710;
  }
  iVar3 = FUN_00588548(DAT_021ba238,local_20);
  if (iVar3 == 0) {
    DAT_021ba238 = PTR_DAT_01a9b714;
  }
  iVar3 = FUN_00588548(DAT_021ba23c,local_20);
  if (iVar3 == 0) {
    DAT_021ba23c = PTR_s_Jump_to_a_specific_time_code_01a9b718;
  }
  if (local_20[0] != (FILE *)0x0) {
    fclose(local_20[0]);
  }
  return;
}


