// ===== 802d09d8 FUN_802d09d8 =====

undefined4 * FUN_802d09d8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar3 = DAT_80348a58;
  uVar1 = *(undefined1 *)(param_2 + 9);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_PTR_80399d88;
  param_1[4] = 0;
  param_1[5] = param_1 + 5;
  param_1[6] = param_1 + 5;
  param_1[7] = 0;
  param_1[8] = param_1 + 8;
  param_1[9] = param_1 + 8;
  param_1[0x13] = uVar3;
  param_1[0x14] = uVar3;
  param_1[3] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x33) = uVar1;
  FUN_8025bdf4((int)(param_1 + 0x2d),param_2 + 0xc,0x10);
  FUN_8025bdf4((int)(param_1 + 0x31),param_2 + 0x1c,8);
  uVar1 = *(undefined1 *)(param_2 + 10);
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(param_2 + 0x2c);
  uVar5 = *(undefined4 *)(param_2 + 0x30);
  uVar6 = *(undefined4 *)(param_2 + 0x34);
  uVar7 = *(undefined4 *)(param_2 + 0x38);
  uVar8 = *(undefined4 *)(param_2 + 0x3c);
  uVar9 = *(undefined4 *)(param_2 + 0x40);
  uVar10 = *(undefined4 *)(param_2 + 0x44);
  uVar11 = *(undefined4 *)(param_2 + 0x48);
  uVar2 = *(undefined1 *)(param_2 + 8);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x24);
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar6;
  param_1[0x10] = uVar7;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar9;
  param_1[0x13] = uVar10;
  param_1[0x14] = uVar11;
  *(undefined1 *)((int)param_1 + 0xcd) = uVar1;
  *(undefined1 *)((int)param_1 + 0xce) = uVar1;
  *(undefined1 *)((int)param_1 + 0xcf) = uVar2;
  return param_1;
}
