// ===== 800a6a24 FUN_800a6a24 =====

undefined4 FUN_800a6a24(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar1 = FUN_800a39fc();
  if (uVar1 < param_2 + param_3) {
    uVar2 = 0;
  }
  else {
    puVar3 = FUN_800a3a04();
    uVar1 = 0;
    uVar5 = 0x80 >> (param_2 & 7) & 0xff;
    pbVar4 = puVar3 + (param_2 >> 3);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = uVar1 << 1;
      if ((uVar5 & *pbVar4) != 0) {
        uVar1 = uVar1 | 1;
      }
      uVar5 = uVar5 >> 1;
      if (uVar5 == 0) {
        uVar5 = 0x80;
        pbVar4 = pbVar4 + 1;
      }
    }
    *param_1 = uVar1;
    uVar2 = 1;
  }
  return uVar2;
}
