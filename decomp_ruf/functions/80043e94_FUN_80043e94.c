// ===== 80043e94 FUN_80043e94 =====

/* WARNING: Removing unreachable block (ram,0x80043fe0) */
/* WARNING: Removing unreachable block (ram,0x80043fdc) */
/* WARNING: Removing unreachable block (ram,0x80043fc8) */
/* WARNING: Removing unreachable block (ram,0x80043fc4) */
/* WARNING: Removing unreachable block (ram,0x80043fc0) */
/* WARNING: Removing unreachable block (ram,0x80043fbc) */
/* WARNING: Removing unreachable block (ram,0x80043f7c) */
/* WARNING: Removing unreachable block (ram,0x80044034) */
/* WARNING: Removing unreachable block (ram,0x80044030) */
/* WARNING: Removing unreachable block (ram,0x8004401c) */
/* WARNING: Removing unreachable block (ram,0x80044018) */
/* WARNING: Removing unreachable block (ram,0x80044014) */
/* WARNING: Removing unreachable block (ram,0x80044010) */

uint FUN_80043e94(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  ushort *puVar8;
  double dVar9;
  char local_28;
  char cStack_27;
  char local_24;
  char cStack_23;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar5 = (uint)((float)(param_1 - (double)*param_3) * param_3[7]);
  uVar1 = (uint)((float)(param_2 - (double)param_3[2]) * param_3[7]);
  puVar8 = (ushort *)
           ((int)param_3[9] +
           (((int)uVar5 >> 2) + ((int)uVar1 >> 2) * ((int)(uint)*(ushort *)(param_3 + 8) >> 2)) * 8)
  ;
  uVar2 = *puVar8;
  cVar6 = (char)uVar2 << 3;
  local_20 = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)(uVar2 >> 3),0xff)) & 0xf8fcffff;
  uVar3 = local_20;
  local_20._2_2_ = CONCAT11(cVar6,(undefined1)local_20);
  uVar2 = puVar8[1];
  cVar7 = (char)uVar2 << 3;
  local_1c = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)(uVar2 >> 3),0xff)) & 0xf8fcffff;
  uVar4 = local_1c;
  local_1c._2_2_ = CONCAT11(cVar7,(undefined1)local_1c);
  uVar5 = (int)(uint)*(byte *)((int)puVar8 + (uVar1 - (uVar1 & 0xfffffffc)) + 4) >>
          ((uVar5 - (uVar5 & 0xfffffffc)) * 2 & 0x3e) & 3;
  cStack_27 = (char)(uVar3 >> 0x10);
  local_28 = (char)(uVar3 >> 0x18);
  cStack_23 = (char)(uVar4 >> 0x10);
  local_24 = (char)(uVar4 >> 0x18);
  if (uVar5 == 2) {
    dVar9 = (double)FLOAT_805720bc;
    local_18 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)local_24 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)local_28 * 0x3ff0000000000000)
                                         ) * dVar9 +
                                        (double)((longlong)(double)local_28 * 0x3ff0000000000000)) *
                                       1.0),
                                 (char)((((double)((longlong)(double)cStack_23 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)cStack_27 * 0x3ff0000000000000
                                                   )) * dVar9 +
                                        (double)((longlong)(double)cStack_27 * 0x3ff0000000000000))
                                       * 1.0)),
                        CONCAT11((char)((((double)((longlong)(double)cVar7 * 0x3ff0000000000000) -
                                         (double)((longlong)(double)cVar6 * 0x3ff0000000000000)) *
                                         dVar9 + (double)((longlong)(double)cVar6 *
                                                         0x3ff0000000000000)) * 1.0),DAT_805720bb));
    local_20 = local_18;
  }
  else if (uVar5 < 2) {
    if (uVar5 != 0) {
      local_20 = local_1c;
    }
  }
  else if (uVar5 < 4) {
    dVar9 = (double)FLOAT_805720c0;
    local_14 = CONCAT22(CONCAT11((char)((((double)((longlong)(double)local_24 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)local_28 * 0x3ff0000000000000)
                                         ) * dVar9 +
                                        (double)((longlong)(double)local_28 * 0x3ff0000000000000)) *
                                       1.0),
                                 (char)((((double)((longlong)(double)cStack_23 * 0x3ff0000000000000)
                                         - (double)((longlong)(double)cStack_27 * 0x3ff0000000000000
                                                   )) * dVar9 +
                                        (double)((longlong)(double)cStack_27 * 0x3ff0000000000000))
                                       * 1.0)),
                        CONCAT11((char)((((double)((longlong)(double)cVar7 * 0x3ff0000000000000) -
                                         (double)((longlong)(double)cVar6 * 0x3ff0000000000000)) *
                                         dVar9 + (double)((longlong)(double)cVar6 *
                                                         0x3ff0000000000000)) * 1.0),DAT_805720bb));
    local_20 = local_14;
  }
  else {
    local_20 = 0;
  }
  return local_20;
}
