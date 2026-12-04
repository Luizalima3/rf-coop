// ===== 800a6b80 FUN_800a6b80 =====

undefined4 FUN_800a6b80(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint local_18 [3];
  
  uVar1 = FUN_800a39fc();
  if (param_2 + param_3 < uVar1) {
    if (param_1 < 0x80000000) {
      uVar1 = (1 << param_3) - 1;
      if (param_1 < uVar1) {
        uVar1 = param_1;
      }
    }
    else {
      uVar1 = 0;
    }
    uVar6 = uVar1;
    if (param_2 < 0x687) {
      local_18[0] = FUN_8009abbc(param_2,param_3,0);
      iVar3 = FUN_80258684((int)local_18,-0x7fcad6e8,0x2f7,8,&LAB_800a6b70);
      if (iVar3 == 0) {
        return 1;
      }
      uVar6 = *(uint *)(iVar3 + 4);
      if (uVar1 < *(uint *)(iVar3 + 4)) {
        uVar6 = uVar1;
      }
    }
    puVar4 = FUN_800a3a04();
    uVar1 = 0x80 >> (param_2 & 7) & 0xff;
    pbVar5 = puVar4 + (param_2 >> 3);
    for (iVar3 = param_3; iVar3 != 0; iVar3 = iVar3 + -1) {
      if ((uVar6 & 1 << param_3 + -1) == 0) {
        *pbVar5 = *pbVar5 & ~(byte)uVar1;
      }
      else {
        *pbVar5 = *pbVar5 | (byte)uVar1;
      }
      uVar1 = uVar1 >> 1;
      if (uVar1 == 0) {
        uVar1 = 0x80;
        pbVar5 = pbVar5 + 1;
      }
      param_3 = param_3 + -1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
