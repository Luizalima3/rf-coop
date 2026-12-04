// ===== 8015a504 FUN_8015a504 =====

/* WARNING: Removing unreachable block (ram,0x8015a718) */
/* WARNING: Removing unreachable block (ram,0x8015a514) */

void FUN_8015a504(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte bVar7;
  ushort *puVar6;
  int iVar8;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  undefined8 in_f4;
  double dVar15;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar16;
  float fStackY_3c;
  float in_stack_ffffffc8;
  float local_34;
  float local_30;
  float local_2c [9];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar16 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  dVar14 = extraout_f1;
  psVar3 = (short *)FUN_8015b9d4(iVar2,iVar8);
  if (*psVar3 != 0) {
    puVar4 = FUN_8011df4c((uint *)s_talk_name_L_brlan_8033a678);
    uVar12 = puVar4[0xc];
    dVar13 = FUN_8011c8fc((int)puVar4);
    dVar14 = FUN_800acaf8(dVar14,(double)FLOAT_80574960,dVar13);
    FUN_8011c914(dVar14,(int)puVar4);
    if (iVar8 == 1) {
      dVar14 = (double)FLOAT_8057498c;
      uVar16 = FUN_8011d9a4((double)FLOAT_80574964,dVar14,uVar12);
      uVar9 = extraout_r4;
    }
    else {
      dVar14 = (double)FLOAT_8057498c;
      uVar16 = FUN_8011d9a4(dVar14,dVar14,uVar12);
      uVar9 = extraout_r4_00;
    }
    FUN_8011c924(uVar16,dVar14,dVar13,in_f4,in_f5,in_f6,in_f7,in_f8,(int)puVar4,uVar9,param_3,
                 param_4,param_5,param_6,param_7,param_8);
    FUN_8011c968((int)puVar4);
    puVar5 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar5);
    FUN_8011d53c(uVar12,s_txt_name_L_8033a69a);
    FUN_8011d94c(uVar12,local_2c,&local_30,&local_34,local_2c + -3);
    uVar11 = 0;
    if (iVar8 == 1) {
      uVar11 = 2;
      local_2c[0] = local_2c[0] - local_34;
    }
    else {
      local_34 = FLOAT_80574990;
    }
    if (DAT_80571100 == 1) {
      local_34 = local_34 * FLOAT_80574994;
    }
    FUN_8011d53c(uVar12,s_nametag_L_8033a6a5);
    bVar7 = FUN_8011d794(uVar12);
    FUN_8004ca7c(1);
    FUN_8004cb58(0,(float *)0x0);
    *(undefined1 *)((int)puVar5 + 0x52) = 3;
    FUN_800cd03c((int)puVar5,0x28,0x50,0x80,0xff);
    puVar5[0x16] = FLOAT_80574998;
    FUN_800cd028((int)puVar5,0,0,0,0x28);
    fVar1 = FLOAT_805749a0;
    uVar12 = (uint)bVar7;
    puVar5[0x15] = FLOAT_8057499c;
    uVar9 = 0xff;
    uVar10 = 0xff;
    puVar5[0x17] = fVar1;
    puVar5[0x18] = fVar1;
    FUN_800cd014((int)puVar5,0xff,0xff,0xff,bVar7);
    puVar5[0x428] = 2;
    *(undefined1 *)(puVar5 + 0x14) = uVar11;
    dVar14 = (double)local_30;
    dVar13 = (double)local_34;
    dVar15 = (double)in_stack_ffffffc8;
    uVar16 = FUN_800cc524((double)local_2c[0],dVar14,dVar13,dVar15,(int)puVar5);
    puVar5[0xc] = FLOAT_805749a4;
    puVar6 = (ushort *)FUN_8015b9d4(iVar2,iVar8);
    FUN_800cbc94(uVar16,dVar14,dVar13,dVar15,in_f5,in_f6,in_f7,in_f8,(int)puVar5,puVar6,uVar9,uVar10
                 ,uVar12,param_6,param_7,param_8,in_stack_ffffffc8);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}
