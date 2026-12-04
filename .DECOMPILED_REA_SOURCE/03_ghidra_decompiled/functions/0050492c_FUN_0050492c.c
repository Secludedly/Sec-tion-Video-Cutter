/* FUN_0050492c @ 0050492c  depth=1 */

void FUN_0050492c(char *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char local_2c [28];
  
  DAT_0214ea7c = 0;
  FUN_005036f4(param_2,param_3);
  if (0 < DAT_0214ea8c) {
    DAT_02805d48 = DAT_0214ea90;
    DAT_02805d50 = DAT_0214ea8c + 1;
  }
  if (DAT_02806920 < 100) {
    if (0x42 < DAT_02806920) {
      pcVar4 = "profile=main:aud";
      pcVar5 = param_1;
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      goto LAB_0050499a;
    }
    pcVar4 = "profile=baseline:aud";
    pcVar5 = param_1;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = DAT_02806924 + -0x1f;
    bVar6 = false;
    if (iVar2 == 0) goto LAB_00504d6c;
LAB_005049a8:
    if (bVar6 || SBORROW4(DAT_02806924,0x1f) != iVar2 < 0) {
      if (DAT_02806924 == 0x1e) {
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":level=30";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
      else {
LAB_005049b7:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":level=40";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
    }
    else if (DAT_02806924 == 0x20) {
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":level=32";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    else {
      if (DAT_02806924 != 0x29) goto LAB_005049b7;
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":level=41";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    if (param_4 == 0) goto LAB_005049e1;
LAB_00504d96:
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    builtin_strncpy(param_1 + (~uVar3 - 1),":tff",5);
    if (DAT_0214ea88 != 0) goto LAB_00504dbf;
LAB_005049ef:
    DAT_0214ea84 = 1;
  }
  else {
    pcVar4 = "profile=high:aud";
    pcVar5 = param_1;
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
LAB_0050499a:
    iVar2 = DAT_02806924 + -0x1f;
    bVar6 = DAT_02806924 == 0x1f;
    if (!bVar6) goto LAB_005049a8;
LAB_00504d6c:
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = ":level=31";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    if (param_4 != 0) goto LAB_00504d96;
LAB_005049e1:
    if (DAT_0214ea88 == 0) goto LAB_005049ef;
LAB_00504dbf:
    DAT_0214ea84 = 0;
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = ":vbv-bufsize=30000:nal-hrd=vbr";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = ":pic-struct";
  pcVar5 = param_1 + (~uVar3 - 1);
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  _itoa(param_2,local_2c,10);
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = ":keyint=";
  pcVar5 = param_1 + (~uVar3 - 1);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  strcat(param_1,local_2c);
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = ":min-keyint=";
  pcVar5 = param_1 + (~uVar3 - 1);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  strcat(param_1,local_2c);
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = ":no-scenecut";
  pcVar5 = param_1 + (~uVar3 - 1);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  _itoa(param_3,local_2c,10);
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  builtin_strncpy(param_1 + (~uVar3 - 1),":ref=",6);
  strcat(param_1,local_2c);
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  builtin_strncpy(param_1 + (~uVar3 - 1),":fps=",6);
  pcVar4 = param_1;
  switch(param_6) {
  case 0:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "30000/1001";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 1:
    uVar3 = 0xffffffff;
    goto LAB_00504b2c;
  case 2:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "24000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 3:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "15000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 4:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "10000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 5:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "24000/1001";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 6:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "60000/1001";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 7:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "30000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 8:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "50000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  case 9:
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "60000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    break;
  default:
    puts("unknown fps");
    uVar3 = 0xffffffff;
LAB_00504b2c:
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = "25000/1000";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = ":bitrate=";
  pcVar5 = param_1 + (~uVar3 - 1);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  _itoa(param_5,local_2c,10);
  strcat(param_1,local_2c);
  if ((DAT_0214ea80 == 0) && (DAT_02806930 < 1)) {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = ":bframes=1";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = ":bframes=0";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  if (DAT_0214ea44 != 0) {
    if (DAT_0214ea48 == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":overscan=show";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":overscan=crop";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  if (DAT_0214ea4c != 0) {
    switch(DAT_0214ea50) {
    case 0:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=component";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      break;
    case 1:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=pal";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      break;
    case 2:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=ntsc";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      break;
    case 3:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=secam";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      break;
    case 4:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=mac";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
      break;
    default:
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":videoformat=undef";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    if (DAT_0214ea54 == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":fullrange=off";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = ":fullrange=on";
      pcVar5 = param_1 + (~uVar3 - 1);
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pcVar5 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
    if (DAT_0214ea58 != 0) {
      switch(DAT_0214ea5c) {
      case 0:
      case 3:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        break;
      case 1:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=bt709";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      default:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=undef";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 4:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=bt470m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 5:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=bt470bg";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 6:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=smpte170m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 7:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=smpte240m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 8:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colorprim=film";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
      }
      switch(DAT_0214ea60) {
      case 0:
      case 3:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 1:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=bt709";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        break;
      default:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=undef";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        break;
      case 4:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=bt470m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 5:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=bt470bg";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 6:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=smpte170m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        break;
      case 7:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=smpte240m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        break;
      case 8:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=linear";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 9:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=log100";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 10:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":transfer=log316";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
      switch(DAT_0214ea64) {
      case 0:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=GBR";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 1:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=bt709";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      default:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=undef";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 3:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 4:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=fcc";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 5:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=bt470bg";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 6:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=smpte170m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 7:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=smpte240m";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        break;
      case 8:
        uVar3 = 0xffffffff;
        pcVar4 = param_1;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar4 = ":colormatrix=YCgCo";
        pcVar5 = param_1 + (~uVar3 - 1);
        for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
    }
  }
  if (DAT_0214ea68 != 0) {
    _itoa(DAT_0214ea6c,local_2c,10);
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = ":chromaloc=";
    pcVar5 = param_1 + (~uVar3 - 1);
    for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    strcat(param_1,local_2c);
  }
  return;
}


