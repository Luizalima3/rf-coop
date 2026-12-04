// ===== 80180028 FUN_80180028 =====

void FUN_80180028(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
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
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  fVar2 = FLOAT_805750bc;
  fVar1 = FLOAT_805750b8;
  if (param_1[0x20] < 0) {
    param_1[0x14] = (int)FLOAT_805750b8;
    param_1[0x10] = (int)fVar2;
    param_1[0x18] = (int)fVar1;
    param_1[0x11] = (int)fVar1;
    param_1[0x15] = (int)fVar2;
    param_1[0x19] = (int)fVar1;
    param_1[0x12] = (int)fVar1;
    param_1[0x16] = (int)fVar1;
    param_1[0x1a] = (int)fVar2;
    param_1[0x13] = (int)fVar1;
    param_1[0x17] = (int)fVar1;
    param_1[0x1b] = (int)fVar1;
    local_30 = fVar1;
    local_20 = fVar1;
    local_3c = fVar1;
    local_1c = fVar1;
    local_38 = fVar1;
    local_28 = fVar1;
    local_34 = fVar1;
    local_24 = fVar1;
    local_14 = fVar1;
    local_40 = (float)param_1[7];
    local_2c = param_1[8];
    local_18 = param_1[9];
    FUN_802337a0(&local_40,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_60 = FLOAT_805750b8;
    local_70 = FLOAT_805750bc;
    local_50 = FLOAT_805750b8;
    local_6c = FLOAT_805750b8;
    local_5c = FLOAT_805750bc;
    local_4c = FLOAT_805750b8;
    local_68 = FLOAT_805750b8;
    local_58 = FLOAT_805750b8;
    local_48 = FLOAT_805750bc;
    local_64 = FLOAT_805750b8;
    local_54 = FLOAT_805750b8;
    local_44 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[6],&local_70,'z');
    FUN_802337a0(&local_70,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_90 = FLOAT_805750b8;
    local_a0 = FLOAT_805750bc;
    local_80 = FLOAT_805750b8;
    local_9c = FLOAT_805750b8;
    local_8c = FLOAT_805750bc;
    local_7c = FLOAT_805750b8;
    local_98 = FLOAT_805750b8;
    local_88 = FLOAT_805750b8;
    local_78 = FLOAT_805750bc;
    local_94 = FLOAT_805750b8;
    local_84 = FLOAT_805750b8;
    local_74 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[4],&local_a0,'x');
    FUN_802337a0(&local_a0,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_c0 = FLOAT_805750b8;
    local_d0 = FLOAT_805750bc;
    local_b0 = FLOAT_805750b8;
    local_cc = FLOAT_805750b8;
    local_bc = FLOAT_805750bc;
    local_ac = FLOAT_805750b8;
    local_c8 = FLOAT_805750b8;
    local_b8 = FLOAT_805750b8;
    local_a8 = FLOAT_805750bc;
    local_c4 = FLOAT_805750b8;
    local_b4 = FLOAT_805750b8;
    local_a4 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[5],&local_d0,'y');
    FUN_802337a0(&local_d0,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_f0 = FLOAT_805750b8;
    local_100 = FLOAT_805750bc;
    local_e0 = FLOAT_805750b8;
    local_fc = FLOAT_805750b8;
    local_ec = FLOAT_805750bc;
    local_dc = FLOAT_805750b8;
    local_f8 = FLOAT_805750b8;
    local_e8 = FLOAT_805750b8;
    local_d8 = FLOAT_805750bc;
    local_f4 = param_1[1];
    local_e4 = param_1[2];
    local_d4 = param_1[3];
    FUN_802337a0(&local_100,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  if (param_1[0x2b] == 1) {
    local_104 = FLOAT_805750b8;
    local_108 = FLOAT_805750b8;
    local_10c = FLOAT_805750b8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_10c,0xd2,&DAT_804890c8);
    piVar5 = DAT_804863d8;
    DAT_804863d8[0x21] = (int)local_10c;
    piVar5[0x22] = (int)local_108;
    piVar5[0x23] = (int)local_104;
    piVar5[1] = (int)local_10c;
    piVar5[2] = (int)local_108;
    piVar5[3] = (int)local_104;
    piVar5 = DAT_804863d8;
    (**(code **)(*param_1 + 0x2c))(param_1);
    (**(code **)(*piVar5 + 0x24))(piVar5);
  }
  if (param_1[0x2f] != 0) {
    local_110 = FLOAT_805750b8;
    local_114 = FLOAT_805750b8;
    local_118 = FLOAT_805750b8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_118,0xd3,&DAT_804890c8);
    iVar4 = param_1[0x2f];
    *(float *)(iVar4 + 0x84) = local_118;
    *(float *)(iVar4 + 0x88) = local_114;
    *(float *)(iVar4 + 0x8c) = local_110;
    *(float *)(iVar4 + 4) = local_118;
    *(float *)(iVar4 + 8) = local_114;
    *(float *)(iVar4 + 0xc) = local_110;
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    if ((double)(float)(dVar7 - (double)FLOAT_805750c0) <= (double)FLOAT_805750c0) {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      if (FLOAT_805750c8 < (float)(dVar7 - (double)FLOAT_805750c0)) {
        dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c0);
      }
      else {
        dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(FLOAT_805750c4 + (float)(dVar7 - (double)FLOAT_805750c0));
      }
    }
    else {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      dVar7 = (double)((float)(dVar7 - (double)FLOAT_805750c0) - FLOAT_805750c4);
    }
    (**(code **)(*(int *)param_1[0x2f] + 0x24))(dVar7);
    piVar5 = (int *)param_1[0x2f];
    iVar6 = piVar5[0x97];
    iVar4 = FUN_80097da4();
    cVar3 = FUN_800ed39c(*(int *)(iVar4 + 0xc),iVar6,0x13);
    if ((int)cVar3 != piVar5[0x40]) {
      (**(code **)(*piVar5 + 0x54))((double)FLOAT_805750cc,piVar5,(int)cVar3,1,0);
    }
  }
  return;
}
