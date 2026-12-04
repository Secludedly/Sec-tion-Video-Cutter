/* FUN_00412638 @ 00412638  depth=2 */

char * FUN_00412638(int param_1)

{
  if (param_1 == 0x47425218) {
    return "Planar GBR 24-bit";
  }
  if (param_1 < 0x47425219) {
    if (param_1 == 0x34323251) {
      return "Planar 422P 16-bit big-endian";
    }
    if (param_1 < 0x34323252) {
      if (param_1 == 0x3132564e) {
        return "Planar NV21";
      }
      if (param_1 < 0x3132564f) {
        if (param_1 == 0x1dc80005) {
          return "VC1 VDPAU acceleration";
        }
        if (param_1 < 0x1dc80006) {
          if (param_1 == 0x1dc80001) {
            return "MPEG1 VDPAU acceleration";
          }
          if (0x1dc80001 < param_1) {
            if (param_1 == 0x1dc80003) {
              return "H.264 VDPAU acceleration";
            }
            if (param_1 < 0x1dc80004) {
              return "MPEG2 VDPAU acceleration";
            }
            return "WMV3 VDPAU acceleration";
          }
          if (param_1 == 0x1dc70002) {
            return "MPEG1/2 Motion Compensation";
          }
          if (param_1 == 0x1dc70082) {
            return "MPEG1/2 Motion Compensation and IDCT";
          }
        }
        else {
          if (param_1 == 0x20363159) {
            return "Planar Y16 little-endian";
          }
          if (param_1 < 0x2036315a) {
            if (param_1 == 0x1dc80007) {
              return "HEVC VDPAU acceleration";
            }
            if (param_1 < 0x1dc80007) {
              return "MPEG-4 Part 2 VDPAU acceleration";
            }
            if (param_1 == 0x20203859) {
              return "Planar Y8";
            }
          }
          else {
            if (param_1 == 0x30323449) {
              return "Planar I420";
            }
            if (param_1 == 0x31313259) {
              return "Packed Y211";
            }
            if (param_1 == 0x30303859) {
              return "Planar Y800";
            }
          }
        }
      }
      else {
        if (param_1 == 0x32323459) {
          return "Packed Y422";
        }
        if (param_1 < 0x3232345a) {
          if (param_1 == 0x32314d48) {
            return "Planar NV12 Macroblock";
          }
          if (param_1 < 0x32314d49) {
            if (param_1 == 0x31435949) {
              return "Packed IY41";
            }
            if (param_1 == 0x31555949) {
              return "Packed IYU1";
            }
          }
          else {
            if (param_1 == 0x32315659) {
              return "Planar YV12";
            }
            if (param_1 == 0x32323456) {
              return "Packed V422";
            }
            if (param_1 == 0x3231564e) {
              return "Planar NV12";
            }
          }
        }
        else {
          if (param_1 == 0x34323052) {
            return "Planar 420P 10-bit big-endian";
          }
          if (param_1 < 0x34323053) {
            if (param_1 == 0x32595559) {
              return "Packed YUY2";
            }
            if (param_1 == 0x34323051) {
              return "Planar 420P 16-bit big-endian";
            }
            if (param_1 == 0x32555949) {
              return "Packed IYU2";
            }
          }
          else {
            if (param_1 == 0x34323054) {
              return "Planar 420P 14-bit big-endian";
            }
            if (param_1 < 0x34323054) {
              return "Planar 420P 9-bit big-endian";
            }
            if (param_1 == 0x34323055) {
              return "Planar 420P 12-bit big-endian";
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x41303234) {
        return "Planar 420P with alpha";
      }
      if (param_1 < 0x41303235) {
        if (param_1 == 0x34343451) {
          return "Planar 444P 16-bit big-endian";
        }
        if (param_1 < 0x34343452) {
          if (param_1 == 0x34323254) {
            return "Planar 422P 14-bit big-endian";
          }
          if (param_1 < 0x34323255) {
            if (param_1 == 0x34323252) {
              return "Planar 422P 10-bit big-endian";
            }
            if (param_1 == 0x34323253) {
              return "Planar 422P 9-bit big-endian";
            }
          }
          else {
            if (param_1 == 0x34343052) {
              return "Planar 440P 10-bit big-endian";
            }
            if (param_1 == 0x34343055) {
              return "Planar 440P 12-bit big-endian";
            }
            if (param_1 == 0x34323255) {
              return "Planar 422P 12-bit big-endian";
            }
          }
        }
        else {
          if (param_1 == 0x34343455) {
            return "Planar 444P 12-bit big-endian";
          }
          if (param_1 < 0x34343456) {
            if (param_1 == 0x34343453) {
              return "Planar 444P 9-bit big-endian";
            }
            if (param_1 < 0x34343454) {
              return "Planar 444P 10-bit big-endian";
            }
            return "Planar 444P 14-bit big-endian";
          }
          if (param_1 == 0x39304649) {
            return "Planar IF09";
          }
          if (param_1 == 0x39555659) {
            return "Planar YVU9";
          }
          if (param_1 == 0x35353656) {
            return "Packed V655";
          }
        }
      }
      else {
        if (param_1 == 0x4247520f) {
          return "BGR 15-bit";
        }
        if (param_1 < 0x42475210) {
          if (param_1 == 0x42475201) {
            return "BGR 1-bit";
          }
          if (param_1 < 0x42475202) {
            if (param_1 == 0x41323234) {
              return "Planar 422P with alpha";
            }
            if (param_1 == 0x41343434) {
              return "Planar 444P with alpha";
            }
          }
          else {
            if (param_1 == 0x42475208) {
              return "BGR 8-bit";
            }
            if (param_1 == 0x4247520c) {
              return "BGR 12-bit";
            }
            if (param_1 == 0x42475204) {
              return "BGR 4-bit";
            }
          }
        }
        else {
          if (param_1 == 0x42475230) {
            return "BGR 48-bit LE";
          }
          if (param_1 < 0x42475231) {
            if (param_1 == 0x42475218) {
              return "BGR 24-bit";
            }
            if (param_1 == 0x42475220) {
              return "BGRA";
            }
            if (param_1 == 0x42475210) {
              return "BGR 16-bit";
            }
          }
          else {
            if (param_1 == 0x424752a0) {
              return "ABGR";
            }
            if (param_1 == 0x424752b0) {
              return "BGR 48-bit BE";
            }
            if (param_1 == 0x42475284) {
              return "BGR 4-bit per byte";
            }
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x52474284) {
      return "RGB 4-bit per byte";
    }
    if (param_1 < 0x52474285) {
      if (param_1 == 0x51343434) {
        return "Planar 444P 16-bit little-endian";
      }
      if (param_1 < 0x51343435) {
        if (param_1 == 0x50313134) {
          return "Planar 411P";
        }
        if (param_1 < 0x50313135) {
          if (param_1 == 0x4742522a) {
            return "Planar GBR 42-bit";
          }
          if (param_1 < 0x4742522b) {
            if (param_1 == 0x4742521e) {
              return "Planar GBR 30-bit";
            }
            if (param_1 == 0x47425224) {
              return "Planar GBR 36-bit";
            }
          }
          else {
            if (param_1 == 0x4d504553) {
              return "Mpeg PES";
            }
            if (param_1 == 0x50303434) {
              return "Planar 440P";
            }
            if (param_1 == 0x4c504c43) {
              return "Planar CLPL";
            }
          }
        }
        else {
          if (param_1 == 0x50565559) {
            return "Packed YUVP";
          }
          if (param_1 < 0x5056555a) {
            if (param_1 == 0x50323234) {
              return "Planar 422P";
            }
            if (param_1 == 0x50343434) {
              return "Planar 444P";
            }
            if (param_1 == 0x50313459) {
              return "Packed Y41P";
            }
          }
          else {
            if (param_1 == 0x51303234) {
              return "Planar 420P 16-bit little-endian";
            }
            if (param_1 == 0x51323234) {
              return "Planar 422P 16-bit little-endian";
            }
            if (param_1 == 0x50565955) {
              return "Packed UYVP";
            }
          }
        }
      }
      else {
        if (param_1 == 0x52474208) {
          return "RGB 8-bit";
        }
        if (param_1 < 0x52474209) {
          if (param_1 == 0x52323234) {
            return "Planar 422P 10-bit little-endian";
          }
          if (param_1 < 0x52323235) {
            if (param_1 == 0x52303234) {
              return "Planar 420P 10-bit little-endian";
            }
            if (param_1 == 0x52303434) {
              return "Planar 440P 10-bit little-endian";
            }
          }
          else {
            if (param_1 == 0x52474201) {
              return "RGB 1-bit";
            }
            if (param_1 == 0x52474204) {
              return "RGB 4-bit";
            }
            if (param_1 == 0x52343434) {
              return "Planar 444P 10-bit little-endian";
            }
          }
        }
        else {
          if (param_1 == 0x52474218) {
            return "RGB 24-bit";
          }
          if (param_1 < 0x52474219) {
            if (param_1 == 0x5247420f) {
              return "RGB 15-bit";
            }
            if (param_1 == 0x52474210) {
              return "RGB 16-bit";
            }
            if (param_1 == 0x5247420c) {
              return "RGB 12-bit";
            }
          }
          else {
            if (param_1 == 0x52474230) {
              return "RGB 48-bit LE";
            }
            if (param_1 == 0x52474240) {
              return "RGB 64-bit LE";
            }
            if (param_1 == 0x52474220) {
              return "RGBA";
            }
          }
        }
      }
    }
    else {
      if (param_1 == 0x55323234) {
        return "Planar 422P 12-bit little-endian";
      }
      if (param_1 < 0x55323235) {
        if (param_1 == 0x53343434) {
          return "Planar 444P 9-bit little-endian";
        }
        if (param_1 < 0x53343435) {
          if (param_1 == 0x524742c0) {
            return "RGB 64-bit BE";
          }
          if (param_1 < 0x524742c1) {
            if (param_1 == 0x524742a0) {
              return "ARGB";
            }
            if (param_1 == 0x524742b0) {
              return "RGB 48-bit BE";
            }
          }
          else {
            if (param_1 == 0x53303234) {
              return "Planar 420P 9-bit little-endian";
            }
            if (param_1 == 0x53323234) {
              return "Planar 422P 9-bit little-endian";
            }
            if (param_1 == 0x524a4c43) {
              return "Packed CLJR";
            }
          }
        }
        else {
          if (param_1 == 0x54323459) {
            return "Packed Y42T";
          }
          if (param_1 < 0x5432345a) {
            if (param_1 == 0x54313459) {
              return "Packed Y41T";
            }
            if (param_1 == 0x54323234) {
              return "Planar 422P 14-bit little-endian";
            }
            if (param_1 == 0x54303234) {
              return "Planar 420P 14-bit little-endian";
            }
          }
          else {
            if (param_1 == 0x55303234) {
              return "Planar 420P 12-bit little-endian";
            }
            if (param_1 == 0x55303434) {
              return "Planar 440P 12-bit little-endian";
            }
            if (param_1 == 0x54343434) {
              return "Planar 444P 14-bit little-endian";
            }
          }
        }
      }
      else {
        if (param_1 == 0x58595a8c) {
          return "XYZ 36-bit BE";
        }
        if (param_1 < 0x58595a8d) {
          if (param_1 == 0x564e5955) {
            return "Packed UYNV";
          }
          if (param_1 < 0x564e5956) {
            if (param_1 == 0x55595659) {
              return "Packed YVYU";
            }
            if (param_1 == 0x564e5559) {
              return "Packed YUNV";
            }
            if (param_1 == 0x55343434) {
              return "Planar 444P 12-bit little-endian";
            }
          }
          else {
            if (param_1 == 0x56595549) {
              return "Packed IUYV";
            }
            if (param_1 == 0x58595a0c) {
              return "XYZ 36-bit LE";
            }
            if (param_1 == 0x56555949) {
              return "Planar IYUV";
            }
          }
        }
        else {
          if (param_1 == 0x5a524942) {
            return "Zoran MJPEG bottom field first";
          }
          if (param_1 < 0x5a524943) {
            if (param_1 == 0x59320008) {
              return "Planar Y8 with alpha";
            }
            if (param_1 == 0x59565955) {
              return "Packed UYVY";
            }
            if (param_1 == 0x59313620) {
              return "Planar Y16 big-endian";
            }
          }
          else {
            if (param_1 == 0x5a524e49) {
              return "Zoran MJPEG non-interlaced";
            }
            if (param_1 == 0x76757963) {
              return "Packed CYUV";
            }
            if (param_1 == 0x5a524954) {
              return "Zoran MJPEG top field first";
            }
          }
        }
      }
    }
  }
  FUN_0198add0(&DAT_021453f0,0x14,"Unknown 0x%04x",param_1);
  return &DAT_021453f0;
}


