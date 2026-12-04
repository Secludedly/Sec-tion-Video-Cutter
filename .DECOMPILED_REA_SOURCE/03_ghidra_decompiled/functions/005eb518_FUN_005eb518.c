/* FUN_005eb518 @ 005eb518  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eb518(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char local_2c [28];
  
  if (PTR_s_SMART_CUT_PS_TS_01ad3340 == (undefined *)0x0) {
    uVar3 = 0xffffffff;
LAB_005eb542:
    if (PTR_s_OUTPUT_MPEG_PS_01ad3368 != (undefined *)0x0) {
      if (DAT_01ad3374 == DAT_01ad3004) {
        uVar3 = 1;
        goto LAB_005eb702;
      }
      uVar3 = (uint)(uVar3 == 0xffffffff);
    }
    if (PTR_s_OUTPUT_MPEG_TS_01ad3390 != (undefined *)0x0) {
      if (DAT_01ad339c == DAT_01ad3004) {
        uVar3 = 2;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 2;
      }
    }
    if (PTR_s_OUTPUT_DVD_01ad33b8 != (undefined *)0x0) {
      if (DAT_01ad33c4 == DAT_01ad3004) {
        uVar3 = 3;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 3;
      }
    }
    if (PTR_s_OUTPUT_AVI_01ad33e0 != (undefined *)0x0) {
      if (DAT_01ad33ec == DAT_01ad3004) {
        uVar3 = 4;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 4;
      }
    }
    if (PTR_s_OUTPUT_QT_MOV_01ad3408 != (undefined *)0x0) {
      if (DAT_01ad3414 == DAT_01ad3004) {
        uVar3 = 5;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 5;
      }
    }
    if (PTR_s_OUTPUT_MP4_01ad3430 != (undefined *)0x0) {
      if (DAT_01ad343c == DAT_01ad3004) {
        uVar3 = 6;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 6;
      }
    }
    if (PTR_s_OUTPUT_FLV_01ad3458 != (undefined *)0x0) {
      if (DAT_01ad3464 == DAT_01ad3004) {
        uVar3 = 7;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 7;
      }
    }
    if (PTR_s_OUTPUT_RMVB_01ad3480 != (undefined *)0x0) {
      if (DAT_01ad348c == DAT_01ad3004) {
        uVar3 = 8;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 8;
      }
    }
    if (PTR_s_OUTPUT_WMV_01ad34a8 != (undefined *)0x0) {
      if (DAT_01ad34b4 == DAT_01ad3004) {
        uVar3 = 9;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 9;
      }
    }
    if (PTR_s_OUTPUT_MKV_01ad34d0 != (undefined *)0x0) {
      if (DAT_01ad34dc == DAT_01ad3004) {
        uVar3 = 10;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 10;
      }
    }
    if (PTR_s_OUTPUT_DV_01ad34f8 != (undefined *)0x0) {
      if (DAT_01ad3504 == DAT_01ad3004) {
        uVar3 = 0xb;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 0xb;
      }
    }
    if (PTR_s_OUTPUT_MXF_01ad3520 != (undefined *)0x0) {
      if (DAT_01ad352c == DAT_01ad3004) {
        uVar3 = 0xc;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 0xc;
      }
    }
    if (PTR_s_OUTPUT_RAWVIDEO_01ad3548 != (undefined *)0x0) {
      if (DAT_01ad3554 == DAT_01ad3004) {
        uVar3 = 0xd;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 0xd;
      }
    }
    if (PTR_s_OUTPUT_RAWAUDIO_01ad3570 != (undefined *)0x0) {
      if (DAT_01ad357c == DAT_01ad3004) {
        uVar3 = 0xe;
        goto LAB_005eb702;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = 0xe;
      }
    }
    DAT_01ad3004 = (&DAT_01ad334c)[uVar3 * 10];
  }
  else {
    if (DAT_01ad334c != DAT_01ad3004) {
      uVar3 = 0;
      goto LAB_005eb542;
    }
    uVar3 = 0;
  }
LAB_005eb702:
  if (DAT_021bc180 != 0) {
    FUN_019f4374(DAT_021bc180,uVar3);
  }
  iVar1 = DAT_01ad318c;
  if (PTR_s_MPEG2_VIDEO_01ad3180 == (undefined *)0x0) {
    uVar5 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  else {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad318c);
    if (cVar2 == '\0') {
      _DAT_01ad3190 = 0x10;
      uVar5 = 0xffffffff;
      uVar3 = 0xffffffff;
    }
    else {
      uVar5 = (iVar1 == DAT_01ad3008) - 1;
      _DAT_01ad3190 = 0;
      uVar3 = 0;
    }
  }
  iVar1 = DAT_01ad31b4;
  if (PTR_s_AVC_H264_01ad31a8 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad31b4);
    if (cVar2 == '\0') {
      _DAT_01ad31b8 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 1;
      }
      _DAT_01ad31b8 = 0;
      uVar3 = (uint)(uVar3 == 0xffffffff);
    }
  }
  iVar1 = DAT_01ad31dc;
  if (PTR_s_MPEG4_VIDEO_01ad31d0 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad31dc);
    if (cVar2 == '\0') {
      _DAT_01ad31e0 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 2;
      }
      _DAT_01ad31e0 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 2;
      }
    }
  }
  iVar1 = DAT_01ad3204;
  if (PTR_DAT_01ad31f8 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad3204);
    if (cVar2 == '\0') {
      _DAT_01ad3208 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 3;
      }
      _DAT_01ad3208 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 3;
      }
    }
  }
  iVar1 = DAT_01ad322c;
  if (PTR_s_VFW_VP6_01ad3220 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad322c);
    if (cVar2 == '\0') {
      _DAT_01ad3230 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 4;
      }
      _DAT_01ad3230 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 4;
      }
    }
  }
  iVar1 = DAT_01ad3254;
  if (PTR_s_DV_VIDEO_01ad3248 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad3254);
    if (cVar2 == '\0') {
      _DAT_01ad3258 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 5;
      }
      _DAT_01ad3258 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 5;
      }
    }
  }
  iVar1 = DAT_01ad327c;
  if (PTR_DAT_01ad3270 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad327c);
    if (cVar2 == '\0') {
      _DAT_01ad3280 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 6;
      }
      _DAT_01ad3280 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 6;
      }
    }
  }
  iVar1 = DAT_01ad32a4;
  if (PTR_DAT_01ad3298 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad32a4);
    if (cVar2 == '\0') {
      _DAT_01ad32a8 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 7;
      }
      _DAT_01ad32a8 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 7;
      }
    }
  }
  iVar1 = DAT_01ad32cc;
  if (PTR_s_YUV_YV12_01ad32c0 != (undefined *)0x0) {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad32cc);
    if (cVar2 == '\0') {
      _DAT_01ad32d0 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad3008) {
        uVar5 = 8;
      }
      _DAT_01ad32d0 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 8;
      }
    }
  }
  iVar1 = DAT_01ad32f4;
  if (PTR_s_REAL9_VIDEO_01ad32e8 == (undefined *)0x0) {
LAB_005ebce6:
    if (uVar3 == 0xffffffff) {
      uVar3 = 0;
    }
  }
  else {
    cVar2 = FUN_005eb0f4(DAT_01ad3004,DAT_01ad32f4);
    if (cVar2 == '\0') {
      _DAT_01ad32f8 = 0x10;
      goto LAB_005ebce6;
    }
    if (iVar1 == DAT_01ad3008) {
      uVar5 = 9;
    }
    _DAT_01ad32f8 = 0;
    if (uVar3 == 0xffffffff) {
      uVar3 = 9;
    }
  }
  if (uVar5 == 0xffffffff) {
    DAT_01ad3008 = (&DAT_01ad318c)[uVar3 * 10];
    uVar5 = uVar3;
  }
  if (DAT_021bc178 != 0) {
    FUN_019f0d58(DAT_021bc178);
    FUN_019f0cc8(DAT_021bc178,&PTR_s_MPEG2_VIDEO_01ad3180);
    FUN_019f4374(DAT_021bc178,uVar5);
    FUN_019fc838(DAT_021bc178);
  }
  if (DAT_021bb000 != 0) {
    pcVar4 = _itoa(DAT_01ad300c,local_2c,10);
    FUN_019f607c(DAT_021bb00c,pcVar4);
    FUN_019f4374(DAT_021bb004,DAT_021bc168);
    FUN_019f4374(DAT_021bb008,DAT_01ad3010);
    pcVar4 = _itoa(DAT_01ad3014,local_2c,10);
    FUN_019f607c(DAT_021bb010,pcVar4);
    pcVar4 = _itoa(DAT_01ad3018,local_2c,10);
    FUN_019f607c(DAT_021bb014,pcVar4);
  }
  iVar1 = DAT_01ad304c;
  if (PTR_DAT_01ad3040 == (undefined *)0x0) {
    uVar5 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  else {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad304c);
    if (cVar2 == '\0') {
      _DAT_01ad3050 = 0x10;
      uVar5 = 0xffffffff;
      uVar3 = 0xffffffff;
    }
    else {
      uVar5 = (iVar1 == DAT_01ad301c) - 1;
      _DAT_01ad3050 = 0;
      uVar3 = 0;
    }
  }
  iVar1 = DAT_01ad3074;
  if (PTR_DAT_01ad3068 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad3074);
    if (cVar2 == '\0') {
      _DAT_01ad3078 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 1;
      }
      _DAT_01ad3078 = 0;
      uVar3 = (uint)(uVar3 == 0xffffffff);
    }
  }
  iVar1 = DAT_01ad309c;
  if (PTR_DAT_01ad3090 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad309c);
    if (cVar2 == '\0') {
      _DAT_01ad30a0 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 2;
      }
      _DAT_01ad30a0 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 2;
      }
    }
  }
  iVar1 = DAT_01ad30c4;
  if (PTR_DAT_01ad30b8 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad30c4);
    if (cVar2 == '\0') {
      _DAT_01ad30c8 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 3;
      }
      _DAT_01ad30c8 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 3;
      }
    }
  }
  iVar1 = DAT_01ad30ec;
  if (PTR_DAT_01ad30e0 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad30ec);
    if (cVar2 == '\0') {
      _DAT_01ad30f0 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 4;
      }
      _DAT_01ad30f0 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 4;
      }
    }
  }
  iVar1 = DAT_01ad3114;
  if (PTR_PTR_01ad3108 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad3114);
    if (cVar2 == '\0') {
      _DAT_01ad3118 = 0x10;
    }
    else {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 5;
      }
      _DAT_01ad3118 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 5;
      }
    }
  }
  iVar1 = DAT_01ad313c;
  if (PTR_s_REAL9_AUDIO_01ad3130 != (undefined *)0x0) {
    cVar2 = FUN_005eb110(DAT_01ad3004,DAT_01ad313c);
    if (cVar2 != '\0') {
      if (iVar1 == DAT_01ad301c) {
        uVar5 = 6;
      }
      _DAT_01ad3140 = 0;
      if (uVar3 == 0xffffffff) {
        uVar3 = 6;
      }
      goto joined_r0x005ebcc0;
    }
    _DAT_01ad3140 = 0x10;
  }
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
  }
joined_r0x005ebcc0:
  if (uVar5 == 0xffffffff) {
    DAT_01ad301c = (&DAT_01ad304c)[uVar3 * 10];
    uVar5 = uVar3;
  }
  if (DAT_021bc17c != 0) {
    FUN_019f0d58(DAT_021bc17c);
    FUN_019f0cc8(DAT_021bc17c,&PTR_DAT_01ad3040);
    FUN_019f4374(DAT_021bc17c,uVar5);
    FUN_019fc838(DAT_021bc17c);
  }
  if (DAT_021bb018 != 0) {
    pcVar4 = _itoa(DAT_01ad3020,local_2c,10);
    FUN_019f607c(DAT_021bb028,pcVar4);
    FUN_019f4374(DAT_021bb024,DAT_021bc16c);
    FUN_019b5c94(DAT_021bb020,(double)DAT_021bc170);
  }
  return;
}


