// ===== 801551cc FUN_801551cc =====

/* WARNING: Removing unreachable block (ram,0x80155428) */
/* WARNING: Removing unreachable block (ram,0x80155420) */
/* WARNING: Removing unreachable block (ram,0x801551e4) */
/* WARNING: Removing unreachable block (ram,0x801551dc) */

void FUN_801551cc(void)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  double in_f30;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_802559fc();
  iVar5 = *(int *)(iVar1 + 4);
  piVar2 = (int *)FUN_80155448();
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
  local_c0 = *pfVar3;
  local_bc = pfVar3[1];
  local_b8 = pfVar3[2];
  FUN_802343a4(&local_c0,(float *)(iVar5 + 0xcf4),&local_c0);
  dVar8 = FUN_80234440(&local_c0);
  if (dVar8 <= (double)FLOAT_805748d8) {
    dVar8 = (double)FLOAT_805748dc;
    dVar9 = (double)FLOAT_805748e0;
    puVar7 = DAT_8046ad74;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar2 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((((piVar2[0x27] < 0) && (piVar2[0x2e] == 2)) &&
          (iVar5 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar5 == 0)) &&
         ((iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2), iVar5 == 0 && (piVar2[0x6c] == 0)))) {
        iVar5 = *(int *)(iVar1 + 4);
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        uVar4 = FUN_800b2ddc((double)FLOAT_805748d8,iVar5,pfVar3);
        if (uVar4 != 0) {
          local_a0 = (float)dVar8;
          local_a4 = (float)dVar8;
          local_a8 = (float)dVar8;
          local_68 = (float)dVar8;
          local_6c = (float)dVar8;
          local_70 = (float)dVar8;
          local_b0 = 0;
          local_9c = DAT_804890c8;
          local_98 = DAT_804890cc;
          local_94 = DAT_804890d0;
          local_7c = DAT_804890c8;
          local_78 = DAT_804890cc;
          local_74 = DAT_804890d0;
          local_4c = 0;
          local_54 = 0;
          local_50 = 0;
          local_ac = (float)dVar9;
          local_58 = (float)dVar8;
          local_5c = (float)dVar8;
          local_60 = (float)dVar8;
          local_64 = (float)dVar8;
          local_84 = (float)dVar8;
          local_88 = (float)dVar8;
          local_8c = (float)dVar8;
          local_90 = (float)dVar8;
          local_cc = *(float *)(iVar5 + 0xcf4);
          local_c8 = *(undefined4 *)(iVar5 + 0xcf8);
          local_c4 = *(undefined4 *)(iVar5 + 0xcfc);
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
          local_d8 = *pfVar3;
          local_d4 = pfVar3[1];
          local_d0 = pfVar3[2];
          if ((piVar2[0x6e] != 0) ||
             (iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_b0,&local_cc,&local_d8,
                                   *(int *)(iVar5 + 0xbc),0xffff), iVar5 == 0)) break;
        }
      }
    }
  }
  FUN_80255a48();
  return;
}
