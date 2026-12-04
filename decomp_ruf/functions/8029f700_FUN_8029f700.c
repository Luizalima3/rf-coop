// ===== 8029f700 FUN_8029f700 =====

void FUN_8029f700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8054019e != '\0') {
    if (*param_9 == 0) {
      if (3 < DAT_80540148) {
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xe0003,s_GAP__FindAddrByName_Rem_Name_Cmp_80394ee8,0,param_9 + 2,
                               param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar1 = FUN_802550d4(-0x7fabfea4);
      iVar1 = FUN_8025bfcc(-0x7fabfea4,(int)(param_9 + 2),iVar1);
      if (iVar1 == 0) {
        FUN_80004338(0x80540156,DAT_80540150 + 2,6);
        DAT_80540154 = 0;
      }
      else {
        uVar3 = FUN_80297be4(DAT_80540150);
        DAT_80540150 = (int)(uVar3 >> 0x20);
        if (DAT_80540150 == 0) {
          DAT_80540154 = 0x102;
        }
        else {
          cVar2 = FUN_8029790c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 == '\x01') {
            return;
          }
          switch(*param_9 & 0xff) {
          case 0:
            DAT_80540154 = 0;
            break;
          case 1:
            DAT_80540154 = 0x10b;
            break;
          case 2:
            DAT_80540154 = 0x103;
            break;
          default:
            DAT_80540154 = 0x114;
            break;
          case 4:
          case 5:
            DAT_80540154 = 0x109;
            break;
          case 6:
            DAT_80540154 = 0x10c;
            break;
          case 7:
            DAT_80540154 = 0x10d;
            break;
          case 8:
            DAT_80540154 = 0x115;
          }
        }
      }
    }
    else {
      if (3 < DAT_80540148) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                     s_GAP__FindAddrByName_Rem_Name_Cmp_80394f2c,(uint)*param_9,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
      switch(*param_9 & 0xff) {
      case 0:
        DAT_80540154 = 0;
        break;
      case 1:
        DAT_80540154 = 0x10b;
        break;
      case 2:
        DAT_80540154 = 0x103;
        break;
      default:
        DAT_80540154 = 0x114;
        break;
      case 4:
      case 5:
        DAT_80540154 = 0x109;
        break;
      case 6:
        DAT_80540154 = 0x10c;
        break;
      case 7:
        DAT_80540154 = 0x10d;
        break;
      case 8:
        DAT_80540154 = 0x115;
      }
    }
    if (DAT_8054014c != (code *)0x0) {
      (*DAT_8054014c)(5,&DAT_80540154);
    }
    DAT_8054019e = '\0';
    DAT_8054014c = (code *)0x0;
  }
  return;
}
