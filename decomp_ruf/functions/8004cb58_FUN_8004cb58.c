// ===== 8004cb58 FUN_8004cb58 =====

/* WARNING: Removing unreachable block (ram,0x8004cbac) */
/* WARNING: Removing unreachable block (ram,0x8004cba8) */
/* WARNING: Removing unreachable block (ram,0x8004cba4) */
/* WARNING: Removing unreachable block (ram,0x8004cba0) */
/* WARNING: Removing unreachable block (ram,0x8004cb9c) */
/* WARNING: Removing unreachable block (ram,0x8004cb98) */
/* WARNING: Removing unreachable block (ram,0x8004cb94) */
/* WARNING: Removing unreachable block (ram,0x8004cb90) */
/* WARNING: Removing unreachable block (ram,0x8004cb8c) */
/* WARNING: Removing unreachable block (ram,0x8004cb88) */
/* WARNING: Removing unreachable block (ram,0x8004cb84) */
/* WARNING: Removing unreachable block (ram,0x8004cb80) */

void FUN_8004cb58(int param_1,float *param_2)

{
  if (param_2 == (float *)0x0) {
    DAT_803c6348 = FLOAT_805721d8;
    DAT_803c6358 = FLOAT_805721c8;
    DAT_803c6368 = FLOAT_805721c8;
    DAT_803c634c = FLOAT_805721c8;
    DAT_803c635c = FLOAT_805721d8;
    DAT_803c636c = FLOAT_805721c8;
    DAT_803c6350 = FLOAT_805721c8;
    DAT_803c6360 = FLOAT_805721c8;
    DAT_803c6370 = FLOAT_805721d8;
    DAT_803c6354 = FLOAT_805721c8;
    DAT_803c6364 = FLOAT_805721c8;
    DAT_803c6374 = FLOAT_805721c8;
  }
  else {
    DAT_803c6348 = *param_2;
    DAT_803c634c = param_2[1];
    DAT_803c6350 = param_2[2];
    DAT_803c6354 = param_2[3];
    DAT_803c6358 = param_2[4];
    DAT_803c635c = param_2[5];
    DAT_803c6360 = param_2[6];
    DAT_803c6364 = param_2[7];
    DAT_803c6368 = param_2[8];
    DAT_803c636c = param_2[9];
    DAT_803c6370 = param_2[10];
    DAT_803c6374 = param_2[0xb];
  }
  FUN_802544a0(&DAT_803c6348,param_1 * 3);
  FUN_80254548(param_1 * 3);
  return;
}
