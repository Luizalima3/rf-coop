// ===== 8006cbd8 FUN_8006cbd8 =====

void FUN_8006cbd8(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  longlong local_10;
  
  uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar4 < 1) {
    uVar4 = 0;
  }
  if (0xfffe < (int)uVar4) {
    uVar4 = 0xffff;
  }
  if ((int)uVar4 < 1) {
    uVar4 = 100;
  }
  if (param_10 == 5) {
    FUN_800c4ab4(param_9);
  }
  else if ((param_10 < 5) && (param_10 == 0)) {
    iVar1 = (int)param_1;
    local_10 = (longlong)iVar1;
    iVar2 = iVar1 / 0x96 + (iVar1 >> 0x1f);
    if ((iVar1 == (iVar2 - (iVar2 >> 0x1f)) * 0x96) &&
       (uVar4 = (uVar4 & 0xffff) / 0x18, uVar4 < DAT_8049908a)) {
      local_14 = FLOAT_805725d8;
      local_18 = FLOAT_805725d8;
      local_1c = FLOAT_805725d8;
      FUN_8019fbdc(param_9,&local_1c);
      local_28 = local_1c;
      local_24 = local_18;
      local_20 = local_14;
      FUN_800d7d2c((double)FLOAT_805725e0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   uVar4 / 100,&local_28,0);
      uVar3 = (uint)DAT_8049908a;
      DAT_8049908a = (ushort)(uVar3 - uVar4);
      if (0xfffe < (uVar3 - uVar4 & 0xffff)) {
        DAT_8049908a = 0xffff;
      }
    }
  }
  return;
}
