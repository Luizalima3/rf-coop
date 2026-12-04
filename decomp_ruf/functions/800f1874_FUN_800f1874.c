// ===== 800f1874 FUN_800f1874 =====

/* WARNING: Removing unreachable block (ram,0x800f1960) */
/* WARNING: Removing unreachable block (ram,0x800f1884) */

void FUN_800f1874(float *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = *(int *)(param_2 + 0x18);
  local_28 = *(float *)(iVar3 + 0xd18);
  local_24 = *(float *)(iVar3 + 0xd1c);
  local_20 = *(float *)(iVar3 + 0xd20);
  dVar4 = FUN_80234440(&local_28);
  fVar2 = FLOAT_80573ad8;
  if (dVar4 <= (double)FLOAT_80573aec) {
    *param_1 = FLOAT_80573ad8;
    param_1[1] = fVar2;
    param_1[2] = fVar2;
  }
  else {
    bVar1 = false;
    if (((FLOAT_80573ad8 == local_28) && (FLOAT_80573ad8 == local_24)) &&
       (FLOAT_80573ad8 == local_20)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_28,&local_28);
    }
    if (dVar4 <= (double)FLOAT_80573b40) {
      FUN_802343c8(-dVar4,&local_28,&local_28);
    }
    else {
      FUN_802343c8((double)FLOAT_80573b40,&local_28,&local_28);
    }
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  return;
}
