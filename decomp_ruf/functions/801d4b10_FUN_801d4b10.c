// ===== 801d4b10 FUN_801d4b10 =====

/* WARNING: Removing unreachable block (ram,0x801d4bcc) */
/* WARNING: Removing unreachable block (ram,0x801d4b20) */

void FUN_801d4b10(double param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_801d4994(&local_28,param_2,param_3);
  bVar4 = false;
  if (((FLOAT_8057600c == local_28) && (FLOAT_8057600c == local_24)) && (FLOAT_8057600c == local_20)
     ) {
    bVar4 = true;
  }
  if (!bVar4) {
    FUN_802343e4(&local_28,&local_28);
  }
  FUN_802343c8(param_1,&local_28,&local_28);
  fVar1 = *param_3;
  param_2[0x5f] = (int)local_28;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  param_2[0x60] = (int)local_24;
  param_2[0x61] = (int)local_20;
  param_2[100] = (int)fVar1;
  param_2[0x65] = (int)fVar2;
  param_2[0x66] = (int)fVar3;
  return;
}
