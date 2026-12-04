// ===== 801c5584 FUN_801c5584 =====

/* WARNING: Removing unreachable block (ram,0x801c5680) */
/* WARNING: Removing unreachable block (ram,0x801c5678) */
/* WARNING: Removing unreachable block (ram,0x801c559c) */
/* WARNING: Removing unreachable block (ram,0x801c5594) */

void FUN_801c5584(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  double in_f30;
  double dVar6;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar7;
  int local_58;
  int local_54 [15];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  local_54[0] = *(int *)((int)uVar7 + 0x150);
  local_58 = 8;
  dVar5 = FUN_8014a130(&local_58,4);
  iVar4 = iVar1 + 8;
  iVar2 = 0;
  dVar6 = (double)(float)(dVar5 / (double)FLOAT_80575ce0);
  puVar3 = (undefined4 *)&DAT_80570968;
  dVar5 = DOUBLE_80575ce8;
  do {
    if (*(int *)(iVar1 + 0x50) == 0) {
      local_54[2] = FUN_801495bc(local_54);
      local_54[2] = local_54[2] ^ 0x80000000;
      local_54[1] = 0x43300000;
      FUN_8006f570((double)FLOAT_80575ce0,
                   (double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,local_54[2])
                                                          - dVar5)),iVar4,0,&DAT_804890c8,(int *)0x0
                   ,0,0x2085);
      FUN_80070170(iVar4,*(int *)((int)uVar7 + 0x70),(char *)*puVar3,&DAT_804890c8);
      if (*(int *)(iVar1 + 0x50) == 0) {
        FUN_8006ff58(iVar4);
      }
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0xe4;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + 0xe4;
  } while (iVar2 < 2);
  FUN_80255a50();
  return;
}
