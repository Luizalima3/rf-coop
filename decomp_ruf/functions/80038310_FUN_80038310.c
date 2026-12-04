// ===== 80038310 FUN_80038310 =====

void FUN_80038310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar4 = *(int **)(param_9 + 0x2c);
  iVar5 = *(int *)(*piVar4 + 0xc);
  FUN_80272d6c((undefined4 *)&DAT_803af160,piVar4[5],piVar4[6],piVar4[7]);
  if (*(int *)(*piVar4 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*piVar4 + 8);
  }
  uVar6 = FUN_80004338(0x803af200,**(uint **)(iVar1 + 0x14),0x6000);
  iVar1 = 0x20;
  for (uVar3 = 1; (int)uVar3 < iVar5; uVar3 = uVar3 + 1) {
    if (uVar3 < *(uint *)(*piVar4 + 0xc)) {
      iVar2 = *(int *)(*piVar4 + 8) + iVar1;
    }
    else {
      iVar2 = 0;
    }
    uVar6 = FUN_80004338((uint)(&DAT_803b5200 + (uVar3 - 1) * 0x1200),**(uint **)(iVar2 + 0x14),
                         0x1200);
    iVar2 = (uVar3 - 1) * 2;
    iVar1 = iVar1 + 0x20;
    DAT_803af168 = DAT_803af168 & ~(ushort)(3 << iVar2) |
                   (ushort)*(byte *)((int)piVar4 + uVar3 + 0x1f) << iVar2;
  }
  if (iVar5 + -1 < 8) {
    DAT_803af168 = DAT_803af168 & ~(ushort)(3 << (uVar3 - 1) * 2);
  }
  uVar3 = FUN_800381e4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)s_banner_bin_80335a07,0x803af160,(iVar5 + -1) * 0x1200 + 0x60a0,
                       (uint *)(piVar4 + 0xb),in_r7,in_r8,in_r9,in_r10);
  piVar4[10] = uVar3;
  return;
}
