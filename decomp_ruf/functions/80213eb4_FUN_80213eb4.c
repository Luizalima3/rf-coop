// ===== 80213eb4 FUN_80213eb4 =====

/* WARNING: Removing unreachable block (ram,0x80213f3c) */
/* WARNING: Removing unreachable block (ram,0x80213ec4) */

double FUN_80213eb4(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar3 = param_3;
  fVar1 = FLOAT_80576960;
  for (iVar2 = 0; dVar5 = (double)fVar1, iVar2 < param_2 + -1; iVar2 = iVar2 + 1) {
    local_38 = pfVar3[3];
    local_34 = pfVar3[4];
    local_30 = pfVar3[5];
    FUN_802343a4(&local_38,param_3,&local_38);
    dVar4 = FUN_80234440(&local_38);
    fVar1 = (float)(dVar5 + dVar4);
    pfVar3 = pfVar3 + 3;
    param_3 = param_3 + 3;
  }
  return dVar5;
}
