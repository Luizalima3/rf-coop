// ===== 8010c5a8 FUN_8010c5a8 =====

/* WARNING: Removing unreachable block (ram,0x8010c67c) */
/* WARNING: Removing unreachable block (ram,0x8010c674) */
/* WARNING: Removing unreachable block (ram,0x8010c5c0) */
/* WARNING: Removing unreachable block (ram,0x8010c5b8) */

void FUN_8010c5a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  undefined4 in_stack_ffffffb8;
  
  puVar1 = (undefined4 *)FUN_80255a08();
  iVar2 = FUN_802302b4();
  dVar8 = (double)FLOAT_805740f0;
  uVar6 = extraout_f1;
  dVar7 = DOUBLE_805740f8;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_list_h_805707b0,
                   0xd2,s__NW4R_Pointer_must_not_be_NULL___80361b87 + 1,in_r6,in_r7,in_r8,in_r9,
                   in_r10,in_stack_ffffffb8);
    }
    if (*(short *)(puVar1 + 2) == 0) break;
    piVar3 = (int *)FUN_80097da4();
    uVar4 = FUN_800a3460(*piVar3);
    if (uVar4 != 0) break;
    iVar5 = FUN_802302b4();
    in_stack_ffffffb8 = 0x43300000;
    if (dVar8 <= (double)(float)((double)CONCAT44(0x43300000,
                                                  (uint)(iVar5 - iVar2) / (DAT_800000f8 / 4000)) -
                                dVar7)) break;
    uVar6 = FUN_8010c4d0(puVar1);
  }
  FUN_80255a54();
  return;
}
