// ===== 8003f8a8 FUN_8003f8a8 =====

void FUN_8003f8a8(int param_1,uint param_2)

{
  ushort uVar1;
  float *pfVar2;
  float *pfVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x14);
  if ((uVar1 & 0x10) == 0) {
    pfVar3 = (float *)0x0;
  }
  else {
    pfVar3 = (float *)(param_1 + 0x24);
  }
  pfVar2 = (float *)(param_1 + 0x20);
  if ((param_2 & 8) == 0) {
    FUN_8003d1c8(param_1 + 0x1c,pfVar2,pfVar2,pfVar3,param_2);
    return;
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_8003d1c8(0,pfVar2,pfVar2,pfVar3,param_2);
    return;
  }
  if ((uVar1 & 8) == 0) {
    FUN_8003d1c8(0,0,(float *)0x0,pfVar3,param_2);
    return;
  }
  FUN_8003d1c8(0,0,pfVar2,pfVar3,param_2);
  return;
}
