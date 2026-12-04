// ===== 8011a00c FUN_8011a00c =====

/* WARNING: Removing unreachable block (ram,0x8011a188) */
/* WARNING: Removing unreachable block (ram,0x8011a180) */
/* WARNING: Removing unreachable block (ram,0x8011a17c) */
/* WARNING: Removing unreachable block (ram,0x8011a178) */
/* WARNING: Removing unreachable block (ram,0x8011a170) */
/* WARNING: Removing unreachable block (ram,0x8011a16c) */

void FUN_8011a00c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  double dVar8;
  int local_98;
  int local_94;
  int local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  int local_64;
  int local_60;
  float afStack_5c [3];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  if (param_1[0xf7] != 0) {
    FUN_800f8f10((int *)param_1[0xee],(int *)*param_1,0);
    if ((int *)param_1[0xee] != (int *)0x0) {
      pfVar5 = (float *)FUN_80100d88((int *)param_1[0xee]);
      FUN_80161e68((int)(param_1 + 6),pfVar5);
    }
    if (param_1[0xee] == 0) {
      return;
    }
    FUN_80100db8(&local_68,param_1[0xee]);
    param_1[0xf4] = local_68;
    param_1[0xf5] = local_64;
    param_1[0xf6] = local_60;
    return;
  }
  if (param_1[0xee] != 0) {
    FUN_80100db8(&local_74,param_1[0xee]);
    bVar7 = false;
    if ((((float)param_1[0xf4] != local_74) || ((float)param_1[0xf5] != local_70)) ||
       ((float)param_1[0xf6] != local_6c)) {
      bVar7 = true;
    }
    if (bVar7) {
      iVar6 = *(int *)(*param_1 + 0x10);
      local_50 = *(float *)(iVar6 + 0x90);
      local_4c = *(float *)(iVar6 + 0xa0);
      local_48 = *(float *)(iVar6 + 0xb0);
      local_38 = *(undefined4 *)(iVar6 + 0x84);
      local_34 = *(undefined4 *)(iVar6 + 0x88);
      local_30 = *(undefined4 *)(iVar6 + 0x8c);
      local_28 = *(undefined4 *)(iVar6 + 0x94);
      local_24 = *(undefined4 *)(iVar6 + 0x98);
      local_20 = *(undefined4 *)(iVar6 + 0x9c);
      local_18 = *(undefined4 *)(iVar6 + 0xa4);
      local_14 = *(undefined4 *)(iVar6 + 0xa8);
      local_10 = *(undefined4 *)(iVar6 + 0xac);
      local_2c = local_50;
      local_1c = local_4c;
      local_c = local_48;
      FUN_80100db8(&local_8c,param_1[0xee]);
      fVar1 = FLOAT_805741cc;
      local_80 = local_8c - local_50;
      local_7c = fStack_88 - local_4c;
      local_78 = local_84 - local_48;
      dVar8 = (double)(local_78 * local_78 + local_80 * local_80 + local_7c * local_7c);
      local_44 = local_80;
      local_40 = local_7c;
      local_3c = local_78;
      if (dVar8 <= (double)FLOAT_805741d0) {
        param_1[0xf8] = (int)FLOAT_805741c8;
        param_1[0xf9] = (int)fVar1;
      }
      else {
        dVar8 = thunk_FUN_80262c78(dVar8);
        fVar4 = FLOAT_805741e4;
        fVar3 = FLOAT_805741e0;
        fVar2 = FLOAT_805741d4 * (float)dVar8 * FLOAT_805741d8;
        fVar1 = FLOAT_805741dc * fVar2;
        param_1[0xf9] = (int)fVar2;
        param_1[0xf8] = (int)(fVar3 * -(fVar1 - (float)dVar8) * fVar4);
      }
      FUN_80100db8(&local_98,param_1[0xee]);
      param_1[0xf4] = local_98;
      param_1[0xf5] = local_94;
      param_1[0xf6] = local_90;
      goto LAB_8011a264;
    }
  }
  fVar1 = FLOAT_805741c8;
  bVar7 = (float)param_1[0xf9] + (float)param_1[0xf8] < FLOAT_805741c8;
  param_1[0xf9] = (int)((float)param_1[0xf9] + (float)param_1[0xf8]);
  if (bVar7) {
    param_1[0xf9] = (int)fVar1;
  }
  if (FLOAT_805741e8 < (float)param_1[0xf9]) {
    param_1[0xf9] = (int)FLOAT_805741e8;
  }
LAB_8011a264:
  FUN_800f905c(afStack_5c,param_1[0xee],(int *)*param_1,0);
  if (param_1[0xee] != 0) {
    FUN_80161e68((int)(param_1 + 6),afStack_5c);
  }
  return;
}
