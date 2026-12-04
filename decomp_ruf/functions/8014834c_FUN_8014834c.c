// ===== 8014834c FUN_8014834c =====

/* WARNING: Removing unreachable block (ram,0x8014890c) */
/* WARNING: Removing unreachable block (ram,0x80148904) */
/* WARNING: Removing unreachable block (ram,0x801488fc) */
/* WARNING: Removing unreachable block (ram,0x801488f4) */
/* WARNING: Removing unreachable block (ram,0x801488ec) */
/* WARNING: Removing unreachable block (ram,0x801488e4) */
/* WARNING: Removing unreachable block (ram,0x801488dc) */
/* WARNING: Removing unreachable block (ram,0x801488d4) */
/* WARNING: Removing unreachable block (ram,0x801488cc) */
/* WARNING: Removing unreachable block (ram,0x8014885c) */
/* WARNING: Removing unreachable block (ram,0x80148858) */
/* WARNING: Removing unreachable block (ram,0x80148854) */
/* WARNING: Removing unreachable block (ram,0x80148850) */
/* WARNING: Removing unreachable block (ram,0x8014884c) */
/* WARNING: Removing unreachable block (ram,0x80148848) */
/* WARNING: Removing unreachable block (ram,0x80148844) */
/* WARNING: Removing unreachable block (ram,0x80148840) */
/* WARNING: Removing unreachable block (ram,0x8014883c) */
/* WARNING: Removing unreachable block (ram,0x80148838) */
/* WARNING: Removing unreachable block (ram,0x80148834) */
/* WARNING: Removing unreachable block (ram,0x80148830) */
/* WARNING: Removing unreachable block (ram,0x8014839c) */
/* WARNING: Removing unreachable block (ram,0x80148394) */
/* WARNING: Removing unreachable block (ram,0x8014838c) */
/* WARNING: Removing unreachable block (ram,0x80148384) */
/* WARNING: Removing unreachable block (ram,0x8014837c) */
/* WARNING: Removing unreachable block (ram,0x80148374) */
/* WARNING: Removing unreachable block (ram,0x8014836c) */
/* WARNING: Removing unreachable block (ram,0x80148364) */
/* WARNING: Removing unreachable block (ram,0x8014835c) */

void FUN_8014834c(void)

{
  bool bVar1;
  float fVar2;
  float *pfVar3;
  double in_f23;
  double dVar4;
  double in_f24;
  double dVar5;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar6;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float afStack_1a0 [12];
  float afStack_170 [12];
  float afStack_140 [12];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  longlong local_b0;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  uVar6 = FUN_80255a0c();
  fVar2 = FLOAT_805745f0;
  pfVar3 = (float *)uVar6;
  local_1dc = pfVar3[0x25];
  local_1d8 = pfVar3[0x26];
  bVar1 = false;
  local_1d4 = pfVar3[0x27];
  dVar4 = (double)pfVar3[0x2b];
  dVar5 = (double)pfVar3[0x2c];
  pfVar3[0x2b] = (float)((double)FLOAT_80574638 + dVar4);
  if (((fVar2 == local_1dc) && (fVar2 == local_1d8)) && (fVar2 == local_1d4)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_1dc,&local_1dc);
  }
  if (dVar5 < dVar4) {
    dVar4 = dVar5;
  }
  FUN_802343c8(dVar4,&local_1dc,&local_1dc);
  local_1e0 = FLOAT_805745f0;
  pfVar3[0x25] = local_1dc;
  local_200 = pfVar3[0x33];
  local_1fc = pfVar3[0x34];
  pfVar3[0x26] = local_1d8;
  pfVar3[0x27] = local_1d4;
  local_1f8 = pfVar3[0x35];
  local_1e4 = local_1e0;
  local_1e8 = local_1e0;
  FUN_80234380(&local_200,&local_1dc,&local_200);
  local_1e8 = local_200;
  local_1e4 = local_1fc;
  local_1e0 = local_1f8;
  dVar4 = (double)FUN_8008a2fc((double)local_200,(double)local_1f8,
                               (double)(local_1fc + pfVar3[0x2e]),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if (dVar4 < (double)FLOAT_80574620) {
    dVar5 = (double)local_1e4;
    local_1e4 = (float)dVar4;
    local_1d8 = local_1d8 - (float)(dVar5 - dVar4);
  }
  local_1a4 = pfVar3[0x32];
  local_1c4 = local_1e8 + local_1a4;
  local_1d0 = local_1e8 - local_1a4;
  local_1c8 = local_1e0 - local_1a4;
  local_1b8 = pfVar3[0x2f] - local_1a4;
  local_1bc = local_1e0 + local_1a4;
  local_1c0 = local_1e4 + FLOAT_8057463c;
  local_1b4 = pfVar3[0x30];
  local_1ac = pfVar3[0x2f] + local_1a4;
  local_1a8 = local_1b4 + FLOAT_8057463c;
  local_1b0 = pfVar3[0x31] - local_1a4;
  local_1a4 = pfVar3[0x31] + local_1a4;
  pfVar3[0x33] = local_1e8;
  pfVar3[0x34] = local_1e4;
  pfVar3[0x35] = local_1e0;
  local_1cc = local_1e4;
  local_1f4 = pfVar3[9];
  local_1f0 = pfVar3[10];
  local_1ec = pfVar3[0xb];
  FUN_80234380(&local_1f4,&local_1dc,&local_1f4);
  dVar5 = (double)pfVar3[0x2e];
  pfVar3[9] = local_1f4;
  pfVar3[10] = local_1f0;
  pfVar3[0xb] = local_1ec;
  dVar4 = FUN_80234440(&local_1dc);
  local_e0 = FLOAT_805745f4;
  local_d0 = FLOAT_805745f0;
  pfVar3[0xc] = ((float)((double)FLOAT_80574640 * dVar4) / (float)((double)FLOAT_80574644 * dVar5))
                / FLOAT_80574648 + pfVar3[0xc];
  local_c0 = local_d0;
  local_dc = local_d0;
  local_cc = local_e0;
  local_bc = local_d0;
  local_d8 = local_d0;
  local_c8 = local_d0;
  local_b8 = local_e0;
  local_d4 = local_d0;
  local_c4 = local_d0;
  local_b4 = local_d0;
  local_218 = pfVar3[0x10];
  local_214 = pfVar3[0x14];
  local_210 = pfVar3[0x18];
  FUN_80234380(&local_218,pfVar3 + 9,&local_218);
  local_204 = -pfVar3[2];
  local_208 = -pfVar3[1];
  local_20c = -*pfVar3;
  FUN_80233c84((double)local_20c,(double)local_208,(double)local_204,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  FUN_80233d04((double)pfVar3[3],(double)pfVar3[4],(double)pfVar3[5],afStack_170);
  FUN_802337a0(afStack_170,&local_e0,&local_e0);
  local_b0 = (longlong)(int)(FLOAT_805745fc * pfVar3[0xc]);
  FUN_80041da0(afStack_140,pfVar3 + 6,(int)(short)(int)(FLOAT_805745fc * pfVar3[0xc]));
  FUN_802337a0(afStack_140,&local_e0,&local_e0);
  FUN_802343c8((double)FLOAT_80574640,&local_20c,&local_20c);
  FUN_80233c84((double)local_20c,(double)local_208,(double)local_204,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  FUN_80233c84((double)local_218,(double)local_214,(double)local_210,afStack_1a0);
  FUN_802337a0(afStack_1a0,&local_e0,&local_e0);
  local_10c = local_dc;
  local_110 = local_e0;
  local_104 = local_d4;
  local_108 = local_d8;
  local_fc = local_cc;
  local_100 = local_d0;
  local_f4 = local_c4;
  local_f8 = local_c8;
  local_ec = local_bc;
  local_f0 = local_c0;
  local_e4 = local_b4;
  local_e8 = local_b8;
  pfVar3[0x19] = local_e0;
  pfVar3[0x1a] = local_dc;
  pfVar3[0x1b] = local_d8;
  pfVar3[0x1c] = local_d4;
  pfVar3[0x1d] = local_d0;
  pfVar3[0x1e] = local_cc;
  pfVar3[0x1f] = local_c8;
  pfVar3[0x20] = local_c4;
  pfVar3[0x21] = local_c0;
  pfVar3[0x22] = local_bc;
  pfVar3[0x23] = local_b8;
  pfVar3[0x24] = local_b4;
  FUN_800315c0((float *)((ulonglong)uVar6 >> 0x20),&local_e0);
  FUN_80255a58();
  return;
}
