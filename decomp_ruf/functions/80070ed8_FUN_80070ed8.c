// ===== 80070ed8 FUN_80070ed8 =====

/* WARNING: Removing unreachable block (ram,0x80071020) */
/* WARNING: Removing unreachable block (ram,0x80070f68) */
/* WARNING: Removing unreachable block (ram,0x80070f64) */
/* WARNING: Removing unreachable block (ram,0x80070f60) */
/* WARNING: Removing unreachable block (ram,0x80070f5c) */
/* WARNING: Removing unreachable block (ram,0x80070f58) */
/* WARNING: Removing unreachable block (ram,0x80070f54) */
/* WARNING: Removing unreachable block (ram,0x80070f50) */
/* WARNING: Removing unreachable block (ram,0x80070f4c) */
/* WARNING: Removing unreachable block (ram,0x80070f48) */
/* WARNING: Removing unreachable block (ram,0x80070f44) */
/* WARNING: Removing unreachable block (ram,0x80070f40) */
/* WARNING: Removing unreachable block (ram,0x80070f3c) */
/* WARNING: Removing unreachable block (ram,0x80070ee8) */

double FUN_80070ed8(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  double in_f31;
  double dVar4;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  dVar4 = (double)FLOAT_80572710;
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (iVar2 = FUN_80031cf8(*(int *)(param_1 + 0x70),param_2), fVar1 = FLOAT_80572710, iVar2 != 0)) {
    pfVar3 = *(float **)(iVar2 + 0x50);
    local_4c = DAT_804890d4;
    local_48 = (float)DAT_804890d8;
    local_44 = DAT_804890dc;
    pfVar3[0xb] = FLOAT_80572710;
    pfVar3[7] = fVar1;
    pfVar3[3] = fVar1;
    local_40 = *pfVar3;
    fStack_3c = pfVar3[1];
    local_38 = pfVar3[2];
    fStack_34 = pfVar3[3];
    local_30 = pfVar3[4];
    fStack_2c = pfVar3[5];
    local_28 = pfVar3[6];
    fStack_24 = pfVar3[7];
    local_20 = pfVar3[8];
    fStack_1c = pfVar3[9];
    local_18 = pfVar3[10];
    fStack_14 = pfVar3[0xb];
    FUN_8023411c(&local_40,&local_4c,&local_4c);
    local_48 = FLOAT_80572710;
    local_50 = FLOAT_80572710;
    local_54 = FLOAT_80572710;
    local_58 = FLOAT_80572710;
    FUN_802343e4(&local_4c,&local_58);
    dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    if ((float)dVar4 <= FLOAT_80572718) {
      dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      if (FLOAT_80572720 < (float)dVar4) {
        dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
        dVar4 = (double)(float)dVar4;
      }
      else {
        dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
        dVar4 = (double)(FLOAT_8057271c + (float)dVar4);
      }
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar4 = (double)((float)dVar4 - FLOAT_8057271c);
    }
  }
  return dVar4;
}
