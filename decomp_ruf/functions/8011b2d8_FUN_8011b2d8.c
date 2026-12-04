// ===== 8011b2d8 FUN_8011b2d8 =====

/* WARNING: Removing unreachable block (ram,0x8011b45c) */
/* WARNING: Removing unreachable block (ram,0x8011b454) */
/* WARNING: Removing unreachable block (ram,0x8011b2f0) */
/* WARNING: Removing unreachable block (ram,0x8011b2e8) */

void FUN_8011b2d8(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  
  iVar4 = DAT_805710e0 * 0x6d0;
  local_4c = *(float *)(&DAT_803d1a08 + iVar4);
  local_48 = *(float *)(&DAT_803d1a0c + iVar4);
  local_44 = *(float *)(&DAT_803d1a10 + iVar4);
  FUN_802343a4(&local_4c,(float *)(&DAT_803d19fc + iVar4),&local_4c);
  bVar1 = false;
  local_48 = FLOAT_805741f8;
  if ((FLOAT_805741f8 == local_4c) && (FLOAT_805741f8 == local_44)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_4c,&local_4c);
  }
  uStack_3c = FUN_800adf14(param_1,-100,100);
  fVar3 = local_44;
  fVar2 = local_4c;
  uStack_3c = uStack_3c ^ 0x80000000;
  local_40 = 0x43300000;
  dVar6 = (double)((FLOAT_80574204 *
                   FLOAT_805741fc *
                   ((float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574210) /
                   FLOAT_80574200)) / FLOAT_80574208);
  dVar5 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar5;
  dVar5 = FUN_80262b10(dVar6);
  local_4c = (float)((double)fVar2 * dVar7 + (double)(float)((double)fVar3 * (double)(float)dVar5));
  local_44 = (float)((double)fVar2 * -(double)(float)dVar5 + (double)(float)((double)fVar3 * dVar7))
  ;
  FUN_80234380(&local_4c,(float *)(&DAT_803d19fc + iVar4),&local_4c);
  *param_2 = local_4c;
  param_2[1] = local_48;
  param_2[2] = local_44;
  return;
}
