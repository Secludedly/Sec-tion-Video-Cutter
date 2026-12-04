/* FUN_004e01e0 @ 004e01e0  depth=2 */

float10 FUN_004e01e0(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0xc)) {
  default:
    FUN_0053cca8(0xd,1,
                 "Detected unknown aspect_ratio_information in mpeg sequence header.\nPlease report the aspect value (%i) along with the movie type (VGA,PAL,NTSC,SECAM) and the movie resolution (720x576,352x240,480x480,...) to the MPlayer developers, so that we can add support for it!\nAssuming 1:1 aspect for now.\n"
                 ,*(undefined4 *)(param_1 + 0xc));
switchD_004e0218_caseD_1:
    return (float10)0;
  case 1:
  case 9:
    goto switchD_004e0218_caseD_1;
  case 2:
  case 8:
  case 0xc:
    return (float10)1.3333334;
  case 3:
  case 6:
    return (float10)1.7777778;
  case 4:
    return (float10)2.21;
  }
}


