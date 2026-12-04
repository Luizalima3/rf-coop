// ===== 802525bc FUN_802525bc =====

void FUN_802525bc(uint *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = (uint)(byte)(&DAT_80570ba0)[param_3] << 0x18 | *param_1 & 0xffffff;
  uVar8 = (uint)(byte)(&DAT_80570ba8)[param_3] << 0x18 | param_1[1] & 0xffffff;
  uVar7 = (uint)(byte)(&DAT_80570bb0)[param_3] << 0x18 | param_1[2] & 0xffffff;
  DAT_cc008000._0_1_ = 0x61;
  uVar6 = (uint)(byte)(&DAT_80570bb8)[param_3] << 0x18 | *param_2 & 0xffffff;
  DAT_cc008000 = uVar9;
  uVar5 = (uint)(byte)(&DAT_80570bc0)[param_3] << 0x18 | param_2[1] & 0xffffff;
  DAT_cc008000._0_1_ = 0x61;
  bVar1 = *(byte *)((int)param_1 + 0x1f);
  DAT_cc008000 = uVar8;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (uint)(byte)(&DAT_80570bc8)[param_3] << 0x18 | param_1[3] & 0xffffff;
  DAT_cc008000 = uVar7;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar6;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar5;
  DAT_cc008000._0_1_ = 0x61;
  *param_1 = uVar9;
  param_1[1] = uVar8;
  param_1[2] = uVar7;
  *param_2 = uVar6;
  param_2[1] = uVar5;
  param_1[3] = uVar2;
  DAT_cc008000 = uVar2;
  if ((bVar1 & 2) == 0) {
    iVar3 = (**(code **)(DAT_80576c88 + 0x51c))(param_1[6]);
    *(uint *)(iVar3 + 4) =
         (uint)(byte)(&DAT_80570bd0)[param_3] << 0x18 | *(uint *)(iVar3 + 4) & 0xffffff;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar3 + 4);
  }
  iVar3 = DAT_80576c88;
  iVar4 = DAT_80576c88 + param_3 * 4;
  uVar2 = *param_1;
  *(uint *)(iVar4 + 0x564) = param_1[2];
  *(uint *)(iVar4 + 0x584) = uVar2;
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 1;
  *(undefined2 *)(iVar3 + 2) = 0;
  return;
}
