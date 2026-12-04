// ===== 80297758 FUN_80297758 =====

uint FUN_80297758(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_StartInquiry__mode___d__dur__80393d7c,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053f1a0 == '\0') && (DAT_8053f19c == '\0')) {
    if ((*param_9 == 0) || (*param_9 == 1)) {
      uVar1 = FUN_80295814();
      if ((uVar1 & 0xff) == 0) {
        uVar1 = 6;
      }
      else {
        DAT_8053f18c = *param_9;
        DAT_8053f18d = param_9[1];
        DAT_8053f18e = param_9[2];
        DAT_8053f18f = param_9[3];
        DAT_8053f190 = param_9[4];
        DAT_8053f191 = param_9[5];
        DAT_8053f192 = param_9[6];
        DAT_8053f193 = param_9[7];
        DAT_8053f194 = param_9[8];
        DAT_8053f195 = param_9[9];
        DAT_8053f197 = 0;
        DAT_8053f1a0 = ((char)~((byte)(*param_9 - 1 >> 0x18) | (byte)(1 - (uint)*param_9 >> 0x18))
                       >> 7) + '\x02';
        DAT_8053f008 = param_11;
        DAT_8053f00c = param_10;
        if (param_9[3] == 0) {
          DAT_8053f19f = 2;
        }
        else {
          if (2 < param_9[3]) {
            DAT_8053f197 = 0;
            DAT_8053f19f = 3;
            return 5;
          }
          DAT_8053f19f = 1;
          param_9[3] = 0;
        }
        uVar1 = FUN_8029816c();
        if ((uVar1 & 0xff) != 1) {
          DAT_8053f19f = 0;
        }
      }
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
