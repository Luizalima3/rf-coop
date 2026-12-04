// ===== 801a9440 FUN_801a9440 =====

/* WARNING: Removing unreachable block (ram,0x801a97e8) */
/* WARNING: Removing unreachable block (ram,0x801a9450) */

void FUN_801a9440(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  char cVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  double dVar9;
  double dVar10;
  double in_f31;
  double in_ps31_1;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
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
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar3 = (int *)FUN_80255a08();
  bVar1 = false;
  if (piVar3[0xa4] == 9) {
    iVar2 = piVar3[0x170];
    if ((iVar2 < 0x161) || (0x164 < iVar2)) {
      if (iVar2 == 0x165) {
        bVar1 = true;
        local_50 = FLOAT_80575a28;
        local_60 = FLOAT_80575a38;
        local_40 = FLOAT_80575a28;
        local_5c = FLOAT_80575a28;
        local_4c = FLOAT_80575a38;
        local_3c = FLOAT_80575a28;
        local_58 = FLOAT_80575a28;
        local_48 = FLOAT_80575a28;
        local_38 = FLOAT_80575a38;
        local_54 = FLOAT_80575a28;
        local_44 = FLOAT_80575a28;
        local_34 = FLOAT_80575a28;
        local_108 = FLOAT_80575a3c;
        local_104 = FLOAT_80575a28;
        local_100 = FLOAT_80575a28;
        local_fc = FLOAT_80575a40;
        local_f8 = FLOAT_80575a28;
        local_f4 = FLOAT_80575a44;
        dVar9 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
        local_b0 = FLOAT_80575a28;
        local_c0 = FLOAT_80575a38;
        local_a0 = FLOAT_80575a28;
        local_bc = FLOAT_80575a28;
        local_ac = FLOAT_80575a38;
        local_9c = FLOAT_80575a28;
        local_b8 = FLOAT_80575a28;
        local_a8 = FLOAT_80575a28;
        local_98 = FLOAT_80575a38;
        local_b4 = FLOAT_80575a28;
        local_a4 = FLOAT_80575a28;
        local_94 = FLOAT_80575a28;
        FUN_80233a2c(dVar9,&local_c0,'y');
        FUN_802337a0(&local_c0,&local_60,&local_60);
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
        local_e0 = FLOAT_80575a28;
        local_f0 = FLOAT_80575a38;
        local_d0 = FLOAT_80575a28;
        local_ec = FLOAT_80575a28;
        local_dc = FLOAT_80575a38;
        local_cc = FLOAT_80575a28;
        local_e8 = FLOAT_80575a28;
        local_d8 = FLOAT_80575a28;
        local_c8 = FLOAT_80575a38;
        local_e4 = *puVar4;
        local_d4 = puVar4[1];
        local_c4 = puVar4[2];
        FUN_802337a0(&local_f0,&local_60,&local_60);
        local_80 = FLOAT_80575a28;
        local_90 = FLOAT_80575a38;
        local_70 = FLOAT_80575a28;
        local_8c = FLOAT_80575a28;
        local_7c = FLOAT_80575a38;
        local_6c = FLOAT_80575a28;
        local_88 = FLOAT_80575a28;
        local_78 = FLOAT_80575a28;
        local_68 = FLOAT_80575a38;
        local_84 = FLOAT_80575a28;
        local_74 = FLOAT_80575a28;
        local_64 = FLOAT_80575a28;
        FUN_8023386c(&local_60,&local_90);
        dVar9 = (double)FLOAT_80575a28;
        puVar4 = DAT_8046adec;
        while (puVar4 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)*puVar4;
          piVar7 = (int *)puVar4[2];
          puVar4 = puVar8;
          if ((piVar7[0x1d] < 0) && (piVar7[0x3e] == 0x1b)) {
            local_110 = (float)dVar9;
            local_114 = (float)dVar9;
            local_118 = (float)dVar9;
            pfVar5 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
            FUN_8023411c(&local_90,pfVar5,&local_118);
            dVar10 = (double)(**(code **)(*piVar7 + 0xc4))(piVar7);
            if ((((float)((double)local_100 - dVar10) <= local_110 &&
                 (float)((double)local_108 - dVar10) <= local_118) &&
                local_118 <= (float)((double)local_fc + dVar10)) &&
                local_110 <= (float)((double)local_f4 + dVar10)) {
              (**(code **)(*piVar7 + 0xc0))(piVar7);
              puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))(piVar7);
              FUN_800d783c(0x4b,puVar8,&DAT_804b15c0,(float *)&DAT_804890c8);
            }
          }
        }
      }
    }
    else {
      piVar3[0x27c] = 5;
      FUN_801a9e70(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3);
      bVar1 = true;
    }
  }
  if (bVar1) {
    if ((int)(0x2e8U - piVar3[0x170] | piVar3[0x170] - 0x2e8U) < 0) {
      cVar6 = *(char *)((int)piVar3 + 0x5c5);
    }
    else {
      cVar6 = '\0';
    }
    if (cVar6 == '\x01') {
      FUN_800693a8((int)piVar3,0,1);
    }
    else {
      if ((int)(0x2e8U - piVar3[0x170] | piVar3[0x170] - 0x2e8U) < 0) {
        *(char *)((int)piVar3 + 0x5c5) = cVar6 + -1;
      }
      DAT_80499161 = *(undefined1 *)(piVar3 + 0x171);
      DAT_80499160 = cVar6 + -1;
      DAT_8049915e = (undefined2)piVar3[0x170];
    }
  }
  FUN_80255a54();
  return;
}
