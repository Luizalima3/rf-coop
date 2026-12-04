// ===== 8029f918 FUN_8029f918 =====

void FUN_8029f918(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  char cVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  ulonglong uVar2;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8054019e != '\0') {
    if (3 < DAT_80540148) {
      param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003
                             ,s_GAP__FindAddrByName_Inq_Cmpl_Evt_80394fb0,(uint)*param_9,
                             (uint)param_9[1],in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    if (*param_9 == 0) {
      DAT_80540154 = 0x111;
      uVar2 = FUN_80297b2c();
      DAT_80540150 = (int)(uVar2 >> 0x20);
      if (DAT_80540150 == 0) {
        DAT_80540154 = 0x102;
      }
      else {
        cVar1 = FUN_8029790c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (cVar1 == '\x01') {
          return;
        }
        switch(*param_9) {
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
    else {
      switch(*param_9) {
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
