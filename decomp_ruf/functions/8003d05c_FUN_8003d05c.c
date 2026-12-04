// ===== 8003d05c FUN_8003d05c =====

/* WARNING: Removing unreachable block (ram,0x8003d130) */
/* WARNING: Removing unreachable block (ram,0x8003d124) */
/* WARNING: Removing unreachable block (ram,0x8003d120) */
/* WARNING: Removing unreachable block (ram,0x8003d11c) */
/* WARNING: Removing unreachable block (ram,0x8003d118) */
/* WARNING: Removing unreachable block (ram,0x8003d0ec) */
/* WARNING: Removing unreachable block (ram,0x8003d0dc) */
/* WARNING: Removing unreachable block (ram,0x8003d0d8) */
/* WARNING: Removing unreachable block (ram,0x8003d0d4) */
/* WARNING: Removing unreachable block (ram,0x8003d0d0) */
/* WARNING: Removing unreachable block (ram,0x8003d0e8) */
/* WARNING: Removing unreachable block (ram,0x8003d134) */

void FUN_8003d05c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c [7];
  
  uVar7 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  uVar6 = 0;
  if (((param_3 & 6) != 0) && (DAT_803be608 != '\0')) {
    uVar6 = 1;
  }
  uVar3 = 0;
  if ((uVar6 != 0) && (DAT_803be609 != '\0')) {
    uVar3 = 1;
  }
  FUN_80251e90(1);
  if (pcVar1 != (char *)0x0) {
    local_20 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be60c *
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
    local_1c[0] = local_20;
    FUN_80251ce0(4,local_1c);
  }
  uVar5 = (uint)(pcVar1 == (char *)0x0);
  if (pcVar2 != (char *)0x0) {
    local_28 = CONCAT31(CONCAT21(CONCAT11((char)((double)DAT_803be61c *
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
    local_24 = local_28;
    FUN_80251db8(4,&local_24);
  }
  uVar4 = (uint)(pcVar2 == (char *)0x0);
  FUN_80251eb4(0,uVar6,uVar5,uVar4,DAT_803be600,2,1);
  FUN_80251eb4(2,uVar3,uVar5,uVar4,DAT_803be600,2,1);
  FUN_80251eb4(5,0,0,0,0,0,2);
  FUN_80255a58();
  return;
}
