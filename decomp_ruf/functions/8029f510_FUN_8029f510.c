// ===== 8029f510 FUN_8029f510 =====

void FUN_8029f510(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort auStackY_1c [2];
  undefined4 in_stack_ffffffe8;
  
  if (param_9 < 2) {
    iVar2 = (param_9 & 0xffff) * 0x10;
    if ((&DAT_8054012f)[iVar2] != '\0') {
      uVar1 = *(ushort *)(&DAT_8054012c + iVar2);
      if (uVar1 == 3) {
        if (*param_10 == 0) {
          if (3 < DAT_80540148) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                         s_GAP_Discovery_Successfully_Compl_80394de0,0,param_12,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16
                         ,in_stack_ffffffe8);
          }
        }
        else if (3 < DAT_80540148) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                       s_GAP_Discovery_Complete_Event_SDP_80394dac,(uint)*param_10,param_12,
                       s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16,
                       in_stack_ffffffe8);
        }
      }
      else if (uVar1 < 3) {
        if (1 < uVar1) {
          uVar1 = *param_10;
          uVar3 = countLeadingZeros((uint)*(byte *)param_10);
          uVar3 = ~-(uVar3 >> 5 & 1) & 0x114;
          param_10 = auStackY_1c + 2;
          if (3 < DAT_80540148) {
            FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,uVar3,(uint)(byte)uVar1,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16
                         ,CONCAT22((short)uVar3,CONCAT11((byte)uVar1,(char)in_stack_ffffffe8)));
          }
        }
      }
      else if (uVar1 < 5) {
        switch(*param_10 & 0xff) {
        case 0:
          uVar4 = 0;
          break;
        case 1:
          uVar4 = 0x10b;
          break;
        case 2:
          uVar4 = 0x103;
          break;
        default:
          uVar4 = 0x114;
          break;
        case 4:
        case 5:
          uVar4 = 0x109;
          break;
        case 6:
          uVar4 = 0x10c;
          break;
        case 7:
          uVar4 = 0x10d;
          break;
        case 8:
          uVar4 = 0x115;
        }
        *param_10 = (ushort)uVar4;
        if (3 < DAT_80540148) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                       s_GAP_Remote_Name_Complete_Event___80394e08,uVar4,param_12,
                       s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16,
                       in_stack_ffffffe8);
        }
      }
      if (*(code **)(&DAT_80540124 + iVar2) != (code *)0x0) {
        (**(code **)(&DAT_80540124 + iVar2))(*(undefined2 *)(&DAT_8054012c + iVar2),param_10);
      }
      if ((param_9 & 0xffff) != 0x7fabfee) {
        *(undefined4 *)(&DAT_80540124 + iVar2) = 0;
        (&DAT_8054012f)[iVar2] = 0;
      }
    }
  }
  return;
}
