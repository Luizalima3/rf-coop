// ===== 8016b53c FUN_8016b53c =====

/* WARNING: Removing unreachable block (ram,0x8016b8f0) */
/* WARNING: Removing unreachable block (ram,0x8016b54c) */

void FUN_8016b53c(void)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int *extraout_r4;
  int iVar9;
  double dVar10;
  double in_f31;
  double in_ps31_1;
  int local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  float local_d8 [4];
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
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a00();
  iVar4 = FUN_800b32fc((int)extraout_r4);
  if (iVar4 == 0) {
    if ((int *)extraout_r4[0x57d] == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)extraout_r4[0x57d] + 0xc))();
    }
    if (piVar5 == (int *)0x0) {
      iVar4 = FUN_800b3304();
      if (iVar4 == 0) {
        local_88 = FLOAT_80574c80;
        local_8c = FLOAT_80574c80;
        local_90 = FLOAT_80574c80;
        local_50 = FLOAT_80574c80;
        local_54 = FLOAT_80574c80;
        local_58 = FLOAT_80574c80;
        local_98 = 0;
        local_84 = DAT_804890c8;
        local_80 = DAT_804890cc;
        local_7c = DAT_804890d0;
        local_64 = DAT_804890c8;
        local_60 = DAT_804890cc;
        local_5c = DAT_804890d0;
        local_3c = 0;
        local_38 = 0;
        local_94 = FLOAT_80574cac;
        local_40 = FLOAT_80574c80;
        local_44 = FLOAT_80574c80;
        local_48 = FLOAT_80574c80;
        local_4c = FLOAT_80574c80;
        local_6c = FLOAT_80574c80;
        local_70 = FLOAT_80574c80;
        local_74 = FLOAT_80574c80;
        local_78 = FLOAT_80574c80;
        local_e4 = (float)extraout_r4[0x33d];
        local_e0 = (float)extraout_r4[0x33e];
        local_dc = extraout_r4[0x33f];
        local_34 = extraout_r4;
        pfVar6 = (float *)FUN_800b3344((int)extraout_r4);
        local_f0 = *pfVar6;
        local_ec = pfVar6[1];
        local_e8 = pfVar6[2];
        dVar10 = FUN_800b42e4((int)extraout_r4,(float *)(extraout_r4 + 0x33d));
        local_e0 = (float)dVar10;
        iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_e4,&local_f0,extraout_r4[0x2f],0xffff);
        fVar3 = FLOAT_80574c80;
        if (iVar4 == 0) {
          extraout_r4[0x3de] = extraout_r4[0x3de] | extraout_r4[0x3de] ^ 1U;
        }
        else {
          extraout_r4[0x3de] = extraout_r4[0x3de] ^ extraout_r4[0x3de] & 1U;
          local_d8[2] = fVar3;
          local_d8[1] = fVar3;
          local_d8[0] = fVar3;
          local_c4 = fVar3;
          local_c8 = fVar3;
          local_d8[3] = fVar3;
          local_b8 = fVar3;
          local_bc = fVar3;
          local_c0 = fVar3;
          local_ac = fVar3;
          local_b0 = fVar3;
          local_b4 = fVar3;
          local_a0 = fVar3;
          local_a4 = fVar3;
          local_a8 = fVar3;
          local_f4 = 5;
          iVar4 = extraout_r4[0x583];
          FUN_800b5a70(extraout_r4,iVar4,&local_f4,(int)local_d8);
          pfVar6 = local_d8;
          bVar2 = false;
          for (iVar9 = 0; iVar9 < local_f4; iVar9 = iVar9 + 1) {
            local_f0 = *pfVar6;
            local_ec = pfVar6[1];
            local_e8 = pfVar6[2];
            iVar7 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_e4,&local_f0,extraout_r4[0x2f],
                                 0xffff);
            if (iVar7 == 0) {
              if (*(char *)(extraout_r4 + 0x5a3) != '\0') {
                bVar1 = false;
                if ((((float)extraout_r4[0x5a0] == *pfVar6) &&
                    ((float)extraout_r4[0x5a1] == pfVar6[1])) &&
                   ((float)extraout_r4[0x5a2] == pfVar6[2])) {
                  bVar1 = true;
                }
                if (bVar1) goto LAB_8016b83c;
              }
              FUN_800b32ec((int)extraout_r4,local_d8 + iVar9 * 3);
              bVar2 = true;
              break;
            }
LAB_8016b83c:
            pfVar6 = pfVar6 + 3;
          }
          if (bVar2) {
            extraout_r4[0x583] = 0;
            local_f8 = (**(code **)(*extraout_r4 + 0x19c))(extraout_r4);
            dVar10 = FUN_8014995c(&local_f8);
            puVar8 = (undefined4 *)FUN_800b3344((int)extraout_r4);
            FUN_800b2cdc(dVar10,(int)extraout_r4,puVar8,1,0,0,0);
            piVar5 = (int *)FUN_800b3344((int)extraout_r4);
            extraout_r4[0x5a0] = *piVar5;
            extraout_r4[0x5a1] = piVar5[1];
            extraout_r4[0x5a2] = piVar5[2];
          }
          else {
            iVar4 = iVar4 + local_f4;
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            if (0xb3 < iVar4) {
              iVar4 = 0xb3;
            }
            extraout_r4[0x583] = iVar4;
          }
        }
      }
      else {
        extraout_r4[0x3de] = extraout_r4[0x3de] ^ extraout_r4[0x3de] & 1U;
      }
    }
    else {
      FUN_800b334c((int)extraout_r4);
      FUN_800b32d0((int)extraout_r4,piVar5);
      FUN_800b31a0((int)extraout_r4,0x15);
    }
  }
  FUN_80255a4c();
  return;
}
