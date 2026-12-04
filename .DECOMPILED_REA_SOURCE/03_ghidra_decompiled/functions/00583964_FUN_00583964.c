/* FUN_00583964 @ 00583964  depth=0 */
/*   str: mulaw */
/*   str: MULAW */
/*   str: mpeg2 */
/*   str: MPEG2 */
/*   str: imaadpcm */
/*   str: IMAADPCM */
/*   str: float */
/*   str: FLOAT */
/*   str: unsigned */
/*   str: UNSIGNED */

uint FUN_00583964(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = strstr(param_1,"be");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strstr(param_1,"BE");
    uVar2 = (uint)(pcVar1 == (char *)0x0);
  }
  else {
    uVar2 = 0;
  }
  pcVar1 = strstr(param_1,"mulaw");
  if ((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"MULAW"), pcVar1 == (char *)0x0)) {
    pcVar1 = strstr(param_1,"alaw");
    if ((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"ALAW"), pcVar1 == (char *)0x0)) {
      pcVar1 = strstr(param_1,"ac3");
      if ((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"AC3"), pcVar1 == (char *)0x0)) {
        pcVar1 = strstr(param_1,"mpeg2");
        if ((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"MPEG2"), pcVar1 == (char *)0x0)) {
          pcVar1 = strstr(param_1,"imaadpcm");
          if ((pcVar1 == (char *)0x0) &&
             (pcVar1 = strstr(param_1,"IMAADPCM"), pcVar1 == (char *)0x0)) {
            pcVar1 = strstr(param_1,"float");
            if ((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"FLOAT"), pcVar1 == (char *)0x0)
               ) {
              pcVar1 = strstr(param_1,"unsigned");
              if ((pcVar1 != (char *)0x0) ||
                 (pcVar1 = strstr(param_1,"UNSIGNED"), pcVar1 != (char *)0x0)) {
                uVar2 = uVar2 | 2;
              }
            }
            else {
              uVar2 = uVar2 | 4;
            }
          }
          else {
            uVar2 = uVar2 | 0x140;
          }
        }
        else {
          uVar2 = uVar2 | 0xc0;
        }
      }
      else {
        uVar2 = uVar2 | 0x108;
      }
    }
    else {
      uVar2 = uVar2 | 0x80;
    }
  }
  else {
    uVar2 = uVar2 | 0x40;
  }
  return uVar2;
}


