// ===== 8014c54c FUN_8014c54c =====

/* WARNING: Removing unreachable block (ram,0x8014c784) */
/* WARNING: Removing unreachable block (ram,0x8014c77c) */
/* WARNING: Removing unreachable block (ram,0x8014c774) */
/* WARNING: Removing unreachable block (ram,0x8014c56c) */
/* WARNING: Removing unreachable block (ram,0x8014c564) */
/* WARNING: Removing unreachable block (ram,0x8014c55c) */

void FUN_8014c54c(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,char *param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double extraout_f1;
  double dVar6;
  double dVar7;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar8 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = *(int *)(iVar3 + 4);
  local_b4 = *(float *)(iVar4 + 0xcf4);
  local_b0 = *(float *)(iVar4 + 0xcf8);
  iVar5 = 0;
  local_ac = *(float *)(iVar4 + 0xcfc);
  dVar6 = extraout_f1;
  iVar4 = FUN_802550d4((int)param_8);
  if (iVar4 == 0) {
    if (param_7 != 0xffffffff) {
      iVar5 = FUN_80031cf8(*(int *)(*(int *)(iVar3 + 4) + 0x70),param_7);
    }
  }
  else {
    iVar5 = FUN_80031be0(*(int *)(*(int *)(iVar3 + 4) + 0x70),param_8);
  }
  if (iVar5 == 0) {
    local_cc = (float)dVar6;
    local_c8 = (float)param_2;
    local_c4 = (float)param_3;
    dVar6 = (double)(**(code **)(**(int **)(iVar3 + 4) + 0x2c))();
    fVar2 = local_c4;
    fVar1 = local_cc;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_cc = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_c4 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    FUN_80234380(&local_b4,&local_cc,&local_b4);
  }
  else {
    local_9c = (float)dVar6;
    local_8c = (float)param_2;
    local_7c = (float)param_3;
    local_78 = FLOAT_805746e4;
    local_68 = FLOAT_805746e0;
    local_58 = FLOAT_805746e0;
    local_74 = FLOAT_805746e0;
    local_64 = FLOAT_805746e4;
    local_54 = FLOAT_805746e0;
    local_70 = FLOAT_805746e0;
    local_60 = FLOAT_805746e0;
    local_50 = FLOAT_805746e4;
    local_6c = FLOAT_805746e0;
    local_5c = FLOAT_805746e0;
    local_4c = FLOAT_805746e0;
    local_c0 = (float)dVar6;
    local_bc = (float)param_2;
    local_b8 = (float)param_3;
    local_a8 = FLOAT_805746e4;
    local_98 = FLOAT_805746e0;
    local_88 = FLOAT_805746e0;
    local_a4 = FLOAT_805746e0;
    local_94 = FLOAT_805746e4;
    local_84 = FLOAT_805746e0;
    local_a0 = FLOAT_805746e0;
    local_90 = FLOAT_805746e0;
    local_80 = FLOAT_805746e4;
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_802337a0(*(float **)(iVar5 + 0x50),&local_78,&local_78);
    local_b4 = FLOAT_805746e0;
    local_b0 = FLOAT_805746e0;
    local_ac = FLOAT_805746e0;
    FUN_8023411c(&local_78,&local_b4,&local_b4);
  }
  FUN_800b1068(*(int **)(iVar3 + 4),param_6,&local_b4);
  *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) | *(uint *)(iVar3 + 0x6c) ^ 1 << (int)uVar8;
  FUN_80255a54();
  return;
}
