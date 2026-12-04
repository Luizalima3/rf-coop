// ===== 8017c7ac FUN_8017c7ac =====

undefined4 FUN_8017c7ac(int param_1,float *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  uVar1 = param_3 & 0xff;
  uVar2 = (byte)(&DAT_80492b9c)[uVar1] + 1;
  if (uVar2 < 0x3d) {
    (&DAT_80492b9c)[uVar1] = (char)uVar2;
    iVar5 = 1;
  }
  else {
    iVar5 = 0x3c - (uint)(byte)(&DAT_80492b9c)[uVar1];
    (&DAT_80492b9c)[uVar1] = 0x3c;
  }
  if (iVar5 == 1) {
    bVar4 = FUN_8017c730(param_1,param_2,param_3,0x1e);
    if (bVar4) {
      uVar3 = 1;
    }
    else {
      uVar1 = param_3 & 0xff;
      if ((byte)(&DAT_80492b9c)[uVar1] < 2) {
        (&DAT_80492b9c)[uVar1] = 0;
      }
      else {
        (&DAT_80492b9c)[uVar1] = (&DAT_80492b9c)[uVar1] - 1;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
