// ===== 8006ffec FUN_8006ffec =====

/* WARNING: Removing unreachable block (ram,0x80070048) */
/* WARNING: Removing unreachable block (ram,0x80070044) */
/* WARNING: Removing unreachable block (ram,0x80070040) */
/* WARNING: Removing unreachable block (ram,0x8007003c) */
/* WARNING: Removing unreachable block (ram,0x80070038) */
/* WARNING: Removing unreachable block (ram,0x80070034) */
/* WARNING: Removing unreachable block (ram,0x80070030) */
/* WARNING: Removing unreachable block (ram,0x8007002c) */
/* WARNING: Removing unreachable block (ram,0x80070028) */
/* WARNING: Removing unreachable block (ram,0x80070024) */
/* WARNING: Removing unreachable block (ram,0x80070020) */
/* WARNING: Removing unreachable block (ram,0x8007001c) */

void FUN_8006ffec(int param_1)

{
  float *pfVar1;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    pfVar1 = *(float **)(*(int *)(param_1 + 0x60) + 0x50);
    local_38 = *pfVar1;
    fStack_34 = pfVar1[1];
    local_30 = pfVar1[2];
    fStack_2c = pfVar1[3];
    local_28 = pfVar1[4];
    fStack_24 = pfVar1[5];
    local_20 = pfVar1[6];
    fStack_1c = pfVar1[7];
    local_18 = pfVar1[8];
    fStack_14 = pfVar1[9];
    local_10 = pfVar1[10];
    fStack_c = pfVar1[0xb];
    FUN_8023411c(&local_38,(float *)(param_1 + 0x50),(float *)(param_1 + 8));
  }
  return;
}
