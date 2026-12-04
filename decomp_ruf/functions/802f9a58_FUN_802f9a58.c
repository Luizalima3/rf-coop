// ===== 802f9a58 FUN_802f9a58 =====

int FUN_802f9a58(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_18 [5];
  
  iVar1 = FUN_8026d2f0();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)FUN_8026d0b8(*param_1,0x14,4);
    if (piVar2 == (int *)0x0) {
      FUN_8026d3c4(*param_1,0);
      iVar1 = -1;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_18[0] = param_1 + 2;
      FUN_802deba4(param_1 + 1,(int *)local_18,piVar2);
      iVar1 = param_1[1] + -1;
    }
  }
  return iVar1;
}
