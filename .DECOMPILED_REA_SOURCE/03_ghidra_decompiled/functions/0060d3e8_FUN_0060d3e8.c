/* FUN_0060d3e8 @ 0060d3e8  depth=0 */
/*   str: %s %s %d %d:%d:%d %d */
/*   str: %d/%d/%02d %d:%02d %s */

undefined4 FUN_0060d3e8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char local_78 [64];
  char local_38 [28];
  int local_1c;
  
  FUN_01989f0c();
  if (param_3 == (char *)0x0) {
    FUN_00662b18();
    FUN_00662d58();
    FUN_00662b6c();
  }
  else {
    sscanf(param_3,"%s %s %d %d:%d:%d %d");
    if (local_1c == 0) {
      local_1c = 0xc;
      bVar4 = true;
    }
    else {
      bVar4 = local_1c == 0xc;
      if (0xc < local_1c) {
        bVar4 = local_1c + -0xc == 0;
        local_1c = local_1c + -0xc;
      }
    }
    iVar1 = 4;
    pcVar2 = local_38;
    pcVar3 = "Jan";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 4;
      bVar4 = false;
      pcVar2 = local_38;
      pcVar3 = "Feb";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (!bVar4) {
        iVar1 = 4;
        bVar4 = false;
        pcVar2 = local_38;
        pcVar3 = "Mar";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pcVar2 == *pcVar3;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar4);
        if (!bVar4) {
          iVar1 = 4;
          bVar4 = false;
          pcVar2 = local_38;
          pcVar3 = "Apr";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar4 = *pcVar2 == *pcVar3;
            pcVar2 = pcVar2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar4);
          if (!bVar4) {
            iVar1 = 4;
            bVar4 = false;
            pcVar2 = local_38;
            pcVar3 = "May";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pcVar2 == *pcVar3;
              pcVar2 = pcVar2 + 1;
              pcVar3 = pcVar3 + 1;
            } while (bVar4);
            if (!bVar4) {
              iVar1 = 4;
              bVar4 = false;
              pcVar2 = local_38;
              pcVar3 = "Jun";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar4 = *pcVar2 == *pcVar3;
                pcVar2 = pcVar2 + 1;
                pcVar3 = pcVar3 + 1;
              } while (bVar4);
              if (!bVar4) {
                iVar1 = 4;
                bVar4 = false;
                pcVar2 = local_38;
                pcVar3 = "Jul";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar4 = *pcVar2 == *pcVar3;
                  pcVar2 = pcVar2 + 1;
                  pcVar3 = pcVar3 + 1;
                } while (bVar4);
                if (!bVar4) {
                  iVar1 = 4;
                  bVar4 = false;
                  pcVar2 = local_38;
                  pcVar3 = "Aug";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar4 = *pcVar2 == *pcVar3;
                    pcVar2 = pcVar2 + 1;
                    pcVar3 = pcVar3 + 1;
                  } while (bVar4);
                  if (!bVar4) {
                    iVar1 = 4;
                    bVar4 = false;
                    pcVar2 = local_38;
                    pcVar3 = "Sep";
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar4 = *pcVar2 == *pcVar3;
                      pcVar2 = pcVar2 + 1;
                      pcVar3 = pcVar3 + 1;
                    } while (bVar4);
                    if (!bVar4) {
                      iVar1 = 4;
                      bVar4 = false;
                      pcVar2 = local_38;
                      pcVar3 = "Oct";
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar4 = *pcVar2 == *pcVar3;
                        pcVar2 = pcVar2 + 1;
                        pcVar3 = pcVar3 + 1;
                      } while (bVar4);
                      if (!bVar4) {
                        strcmp(local_38,(char *)&PTR_LAB_01cb3936);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    sprintf(local_78,"%d/%d/%02d %d:%02d %s");
    FUN_00662d84();
    FUN_00662d58();
    FUN_00662b6c();
  }
  FUN_0198a028();
  return param_1;
}


