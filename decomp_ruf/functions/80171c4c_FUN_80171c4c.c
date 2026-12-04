// ===== 80171c4c FUN_80171c4c =====

void FUN_80171c4c(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar7 = FUN_80171bf4(param_1,param_2);
  puVar8 = FUN_80171b5c(param_1,param_2);
  uVar6 = (uint)*puVar8;
  local_20 = FLOAT_80574d80 * (float)(&DAT_804a1a24)[uVar6 * 0xd];
  local_1c = FLOAT_80574d80 * (float)(&DAT_804a1a28)[uVar6 * 0xd];
  local_2c = (float)(&DAT_804a1a18)[uVar6 * 0xd];
  local_18 = FLOAT_80574d80 * (float)(&DAT_804a1a2c)[uVar6 * 0xd];
  local_28 = (float)(&DAT_804a1a1c)[uVar6 * 0xd];
  local_24 = (&DAT_804a1a20)[uVar6 * 0xd];
  local_38 = (float)(&DAT_804a1a30)[uVar6 * 0xd];
  local_34 = (&DAT_804a1a34)[uVar6 * 0xd];
  local_30 = (&DAT_804a1a38)[uVar6 * 0xd];
  FUN_802343c8((double)FLOAT_80574e38,&local_38,&local_38);
  *(float *)(iVar7 + 0x1c) = local_38;
  iVar9 = param_1 + param_2 * 0x174;
  *(undefined4 *)(iVar7 + 0x20) = local_34;
  fVar4 = FLOAT_80574d08;
  fVar3 = FLOAT_80574ce4;
  *(undefined4 *)(iVar7 + 0x24) = local_30;
  *(float *)(iVar7 + 0x10) = local_20;
  *(float *)(iVar7 + 0x14) = local_1c;
  fVar5 = FLOAT_80574d34;
  *(float *)(iVar7 + 0x18) = local_18;
  fVar1 = *(float *)(iVar9 + 0x7c);
  uVar2 = *(undefined4 *)(iVar9 + 0x80);
  *(float *)(iVar7 + 4) =
       *(float *)(iVar9 + 0x78) + fVar3 * *(float *)(param_1 + 0x1810) * fVar4 + local_2c;
  *(float *)(iVar7 + 8) = fVar5 + local_28 + fVar1;
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  return;
}
