// ===== 8015d018 FUN_8015d018 =====

/* WARNING: Removing unreachable block (ram,0x8015d1cc) */
/* WARNING: Removing unreachable block (ram,0x8015d1c4) */
/* WARNING: Removing unreachable block (ram,0x8015d1bc) */
/* WARNING: Removing unreachable block (ram,0x8015d038) */
/* WARNING: Removing unreachable block (ram,0x8015d030) */
/* WARNING: Removing unreachable block (ram,0x8015d028) */

void FUN_8015d018(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  dVar6 = extraout_f1;
  FUN_800d3858(iVar4,param_5);
  FUN_800d3830(iVar4,param_6);
  iVar3 = FUN_80097da4();
  uVar1 = countLeadingZeros(*(int *)(*(int *)(iVar3 + 0x40) + 0x7a4) + -1);
  *(uint *)(iVar4 + 0x51c) = uVar1 >> 5;
  FUN_800d3b10((double)*(float *)(iVar2 + 0x490),iVar4);
  FUN_800d59c8((double)*(float *)(iVar2 + 0x49c),iVar4);
  FUN_800d59d0((double)*(float *)(iVar2 + 0x4a0),iVar4);
  if ((double)FLOAT_805749e8 != (double)*(float *)(iVar2 + 0x494)) {
    dVar6 = (double)*(float *)(iVar2 + 0x494);
  }
  if ((double)FLOAT_805749e8 != (double)*(float *)(iVar2 + 0x498)) {
    param_2 = (double)*(float *)(iVar2 + 0x498);
  }
  dVar5 = FUN_800d3b00(iVar4);
  uVar1 = FUN_800d56bc(iVar4);
  dVar7 = (double)(float)((double)((float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) -
                                          DOUBLE_805749c8) * FLOAT_805749c0) * dVar5);
  dVar5 = FUN_800d3b00(iVar4);
  if ((double)(float)(param_2 - dVar7) < (double)(float)((double)FLOAT_805749ec * dVar5)) {
    param_2 = (double)(float)(dVar7 + (double)(float)((double)FLOAT_805749ec * dVar5));
  }
  FUN_800d3824(dVar6,param_2,iVar4);
  if (*(int *)(iVar2 + 0x474) != 0) {
    FUN_800d48d4(iVar4);
  }
  if (((*(int *)(iVar2 + 0x4a8) != 0) && (*(int *)(iVar4 + 0x518) != 3)) &&
     (*(int *)(iVar4 + 0x518) != 4)) {
    *(uint *)(iVar4 + 0x72c) = *(uint *)(iVar4 + 0x72c) & 0xf7ffffff;
  }
  if (param_7 != 0) {
    if (param_8 == 0) {
      FUN_800d5bac(iVar4,0);
    }
    FUN_800d395c(iVar4);
    FUN_800d5bac(iVar4,1);
  }
  FUN_80255a58();
  return;
}
