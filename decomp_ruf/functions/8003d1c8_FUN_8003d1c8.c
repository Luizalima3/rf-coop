// ===== 8003d1c8 FUN_8003d1c8 =====

/* WARNING: Removing unreachable block (ram,0x8003d3f0) */
/* WARNING: Removing unreachable block (ram,0x8003d3e4) */
/* WARNING: Removing unreachable block (ram,0x8003d3e0) */
/* WARNING: Removing unreachable block (ram,0x8003d3dc) */
/* WARNING: Removing unreachable block (ram,0x8003d3d8) */
/* WARNING: Removing unreachable block (ram,0x8003d3ac) */
/* WARNING: Removing unreachable block (ram,0x8003d39c) */
/* WARNING: Removing unreachable block (ram,0x8003d398) */
/* WARNING: Removing unreachable block (ram,0x8003d394) */
/* WARNING: Removing unreachable block (ram,0x8003d390) */
/* WARNING: Removing unreachable block (ram,0x8003d310) */
/* WARNING: Removing unreachable block (ram,0x8003d304) */
/* WARNING: Removing unreachable block (ram,0x8003d300) */
/* WARNING: Removing unreachable block (ram,0x8003d2fc) */
/* WARNING: Removing unreachable block (ram,0x8003d2f8) */
/* WARNING: Removing unreachable block (ram,0x8003d2cc) */
/* WARNING: Removing unreachable block (ram,0x8003d2bc) */
/* WARNING: Removing unreachable block (ram,0x8003d2b8) */
/* WARNING: Removing unreachable block (ram,0x8003d2b4) */
/* WARNING: Removing unreachable block (ram,0x8003d2b0) */
/* WARNING: Removing unreachable block (ram,0x8003d280) */
/* WARNING: Removing unreachable block (ram,0x8003d274) */
/* WARNING: Removing unreachable block (ram,0x8003d270) */
/* WARNING: Removing unreachable block (ram,0x8003d26c) */
/* WARNING: Removing unreachable block (ram,0x8003d268) */
/* WARNING: Removing unreachable block (ram,0x8003d284) */
/* WARNING: Removing unreachable block (ram,0x8003d2c8) */
/* WARNING: Removing unreachable block (ram,0x8003d314) */
/* WARNING: Removing unreachable block (ram,0x8003d3a8) */
/* WARNING: Removing unreachable block (ram,0x8003d3f4) */

void FUN_8003d1c8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,uint param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 uStack00000000;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34 [13];
  
  uVar7 = FUN_80255a00();
  pcVar1 = (char *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  uVar4 = 0;
  if (((param_5 & 2) != 0) && (DAT_803be608 != '\0')) {
    uVar4 = 1;
  }
  uVar6 = 0;
  if ((uVar4 != 0) && (DAT_803be609 != '\0')) {
    uVar6 = 1;
  }
  uVar5 = 1;
  if (((uVar4 != 0) && (param_4 != (float *)0x0)) && (DAT_803be604 != 0)) {
    uVar5 = 2;
  }
  FUN_80251e90(uVar5);
  if (pcVar1 != (char *)0x0) {
    local_38 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be60c *
                                                 (double)((longlong)(double)*pcVar1 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be610 *
                                                 (double)((longlong)(double)pcVar1[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be614 *
                                        (double)((longlong)(double)pcVar1[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be618 *
                               (double)((longlong)(double)pcVar1[3] * 0x3ff0000000000000) * 1.0));
    local_34[0] = local_38;
    FUN_80251ce0(4,local_34);
  }
  uVar3 = (uint)(pcVar1 == (char *)0x0);
  if (pcVar2 != (char *)0x0) {
    local_40 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                 (double)((longlong)(double)*pcVar2 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be620 *
                                                 (double)((longlong)(double)pcVar2[1] *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be624 *
                                        (double)((longlong)(double)pcVar2[2] * 0x3ff0000000000000) *
                                       1.0)),
                        (char)((double)DAT_803be628 *
                               (double)((longlong)(double)pcVar2[3] * 0x3ff0000000000000) * 1.0));
    local_3c = local_40;
    FUN_80251db8(0,&local_3c);
  }
  if (param_3 != (float *)0x0) {
    local_48 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                 (double)((longlong)(double)*(char *)param_3 *
                                                         0x3ff0000000000000) * 1.0),
                                          (char)((double)DAT_803be620 *
                                                 (double)((longlong)
                                                          (double)*(char *)((int)param_3 + 1) *
                                                         0x3ff0000000000000) * 1.0)),
                                 (char)((double)DAT_803be624 *
                                        (double)((longlong)(double)*(char *)((int)param_3 + 2) *
                                                0x3ff0000000000000) * 1.0)),
                        (char)((double)DAT_803be628 *
                               (double)((longlong)(double)*(char *)((int)param_3 + 3) *
                                       0x3ff0000000000000) * 1.0));
    local_44 = local_48;
    FUN_80251db8(2,&local_44);
  }
  FUN_80251eb4(0,uVar4,uVar3,(uint)(pcVar2 == (char *)0x0),DAT_803be600,2,1);
  FUN_80251eb4(2,uVar6,uVar3,(uint)(param_3 == (float *)0x0),DAT_803be600,2,1);
  if (uVar5 < 2) {
    FUN_80251eb4(5,0,0,0,0,0,2);
  }
  else {
    local_34[1] = 0;
    if (&uStack00000000 != (undefined1 *)0x30) {
      local_50 = CONCAT31(CONCAT21(CONCAT11((char)(DAT_803be60c * 0.0 * 1.0),
                                            (char)(DAT_803be610 * 0.0 * 1.0)),
                                   (char)(DAT_803be614 * 0.0 * 1.0)),
                          (char)(DAT_803be618 * 0.0 * 1.0));
      local_4c = local_50;
      FUN_80251ce0(5,&local_4c);
    }
    uVar5 = (uint)(&uStack00000000 == (undefined1 *)0x30);
    if (param_4 != (float *)0x0) {
      local_58 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
                                                   (double)((longlong)(double)*(char *)param_4 *
                                                           0x3ff0000000000000) * 1.0),
                                            (char)((double)DAT_803be620 *
                                                   (double)((longlong)
                                                            (double)*(char *)((int)param_4 + 1) *
                                                           0x3ff0000000000000) * 1.0)),
                                   (char)((double)DAT_803be624 *
                                          (double)((longlong)(double)*(char *)((int)param_4 + 2) *
                                                  0x3ff0000000000000) * 1.0)),
                          (char)((double)DAT_803be628 *
                                 (double)((longlong)(double)*(char *)((int)param_4 + 3) *
                                         0x3ff0000000000000) * 1.0));
      local_54 = local_58;
      FUN_80251db8(5,&local_54);
    }
    uVar3 = (uint)(param_4 == (float *)0x0);
    FUN_80251eb4(1,uVar4,uVar5,uVar3,DAT_803be604,2,0);
    FUN_80251eb4(3,uVar6,uVar5,uVar3,DAT_803be604,2,0);
  }
  FUN_80255a4c();
  return;
}
