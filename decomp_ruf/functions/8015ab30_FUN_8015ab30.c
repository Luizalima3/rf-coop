// ===== 8015ab30 FUN_8015ab30 =====

/* WARNING: Removing unreachable block (ram,0x8015ad10) */
/* WARNING: Removing unreachable block (ram,0x8015ad08) */
/* WARNING: Removing unreachable block (ram,0x8015ab48) */
/* WARNING: Removing unreachable block (ram,0x8015ab40) */

void FUN_8015ab30(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,int param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double extraout_f1;
  undefined8 uVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float fStackY_8c;
  float in_stack_ffffff78;
  float fVar15;
  float local_84;
  uint auStack_80 [26];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_80255a00();
  puVar1 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  iVar5 = param_11;
  uVar8 = param_12;
  iVar9 = param_13;
  iVar10 = param_14;
  dVar12 = extraout_f1;
  dVar13 = param_2;
  uVar11 = FUN_8015aacc(puVar1);
  if ((-1 < (int)param_12) && ((int)param_12 < 10)) {
    puVar1[8] = param_12;
    puVar2 = FUN_8011dfdc((uint *)s_face_brlyt_8033a68f);
    puVar3 = FUN_8015a9e0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)uVar14
                          ,param_11,iVar5,uVar8,iVar9,iVar10,param_15,param_16);
    if (puVar3 != (undefined *)0x0) {
      uVar11 = FUN_8011d53c((int)puVar2,puVar3);
      iVar4 = FUN_8011ddbc((int)puVar2);
      if (iVar4 != 0) {
        uVar11 = FUN_8011ddc4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)puVar2,param_12,iVar5,uVar8,iVar9,iVar10,param_15,param_16);
        iVar5 = FUN_8011ddbc((int)puVar2);
        if (iVar5 == 0) {
          FUN_8015aacc(puVar1);
        }
        else {
          iVar5 = FUN_8011ddbc((int)puVar2);
          iVar4 = FUN_802550d4(iVar5 + 0xcd);
          if (iVar4 == 0) {
            pcVar7 = FUN_8011d1ac((int)puVar2,param_12);
            *puVar1 = pcVar7;
          }
          else {
            FUN_8025b994(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_80,s_face__s_brlan_8033a6bb,iVar5 + 0xcd,uVar8,iVar9,iVar10,
                         param_15,param_16,in_stack_ffffff78);
            puVar6 = FUN_8011d208((int)puVar2,auStack_80);
            *puVar1 = puVar6;
            if (puVar6 == (uint *)0x0) goto LAB_8015ad08;
          }
          FUN_8011d574((int)puVar2,&local_84,(float *)(auStack_80 + -2));
          local_84 = local_84 - FLOAT_80574968;
          if (param_13 != 0) {
            local_84 = local_84 * FLOAT_80574964;
          }
          fVar15 = (float)((double)(in_stack_ffffff78 - FLOAT_80574970) + dVar13);
          local_84 = (float)((double)local_84 + dVar12);
          puVar1[2] = local_84;
          puVar1[3] = fVar15;
          FUN_8011d60c((int)puVar2,&local_84,(float *)(auStack_80 + -2));
          if (param_13 != 0) {
            local_84 = local_84 * FLOAT_80574964;
          }
          puVar1[5] = local_84;
          puVar1[6] = fVar15;
          FUN_8011d694((int)puVar2,puVar1 + 4);
          puVar1[7] = param_13;
          if (param_14 == 0) {
            FUN_8015ab04(param_12);
          }
        }
      }
    }
  }
LAB_8015ad08:
  FUN_80255a4c();
  return;
}
