// ===== 80222218 FUN_80222218 =====

/* WARNING: Removing unreachable block (ram,0x8022230c) */
/* WARNING: Removing unreachable block (ram,0x80222304) */
/* WARNING: Removing unreachable block (ram,0x802222fc) */
/* WARNING: Removing unreachable block (ram,0x80222238) */
/* WARNING: Removing unreachable block (ram,0x80222230) */
/* WARNING: Removing unreachable block (ram,0x80222228) */

void FUN_80222218(double param_1,double param_2,double param_3,int param_4,int param_5,
                 float *param_6)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar1 = FUN_802223d8(param_4,param_5);
  if (iVar1 != 0) {
    local_58 = (float)((double)FLOAT_80576a60 * param_2);
    local_50 = (float)((double)FLOAT_80576a60 * param_3);
    local_48 = -FLOAT_80570a10;
    iVar1 = param_4 + param_5 * 0x74;
    local_4c = -local_58;
    local_44 = -local_50;
    dVar3 = (double)(float)((double)FLOAT_80576a64 * param_1);
    pfVar2 = (float *)(iVar1 + 0xc);
    local_54 = FLOAT_80570a10;
    FUN_80234380(&local_4c,param_6,&local_4c);
    FUN_80234380(&local_58,param_6,&local_58);
    FUN_800ca4dc(dVar3,pfVar2,param_6,&local_4c,&local_58);
    *(undefined4 *)(iVar1 + 0x24) = 1;
    FUN_800cb55c((int)pfVar2);
  }
  return;
}
