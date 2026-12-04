// ===== 80255ea8 FUN_80255ea8 =====

undefined8 FUN_80255ea8(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)(param_1 >> 0x20);
  uStack_4 = (uint)param_1;
  uVar2 = local_8 >> 0x14 & 0x7ff;
  if ((uVar2 < 0x3ff) || ((param_1 & 0x8000000000000000) != 0)) {
    uVar1 = 0;
    uStack_4 = 0;
  }
  else {
    uVar1 = local_8 & 0xfffff | 0x100000;
    iVar3 = uVar2 - 0x433;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      uStack_4 = uStack_4 >> iVar3 | uVar1 << uVar2 - 0x413 | uVar1 >> iVar3 + -0x20;
      uVar1 = uVar1 >> iVar3;
    }
    else if (iVar3 < 0xc) {
      uVar1 = uVar1 << iVar3 | uStack_4 >> 0x20 - iVar3 | uStack_4 << uVar2 - 0x453;
      uStack_4 = uStack_4 << iVar3;
    }
    else {
      uVar1 = 0xffffffff;
      uStack_4 = 0xffffffff;
    }
  }
  return CONCAT44(uVar1,uStack_4);
}
