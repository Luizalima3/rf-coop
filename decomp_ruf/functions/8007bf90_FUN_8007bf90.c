// ===== 8007bf90 FUN_8007bf90 =====

void FUN_8007bf90(undefined8 param_1,double param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)(*(int *)(param_4 + 0x38) + 0x1c);
  if (*(int *)(param_4 + 0x40) == 0) {
    pfVar5 = *(float **)(param_4 + 0x54);
  }
  else {
    pfVar5 = (float *)(*(int *)(*(int *)(param_4 + 0x40) + 0x20) + 0x40);
  }
  cVar1 = *(char *)(param_4 + 0x37);
  if (cVar1 == '\x03') {
    pfVar6 = FUN_8007bca8((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
    goto LAB_8007c094;
  }
  if (cVar1 < '\x03') {
    if (cVar1 == '\x01') {
      pfVar6 = FUN_8007bb88((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if ('\0' < cVar1) {
      pfVar6 = FUN_8007b894((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if (-1 < cVar1) {
      pfVar6 = *(float **)(param_4 + 0x50);
      goto LAB_8007c094;
    }
  }
  else {
    if (cVar1 == '\x05') {
      pfVar6 = FUN_8007be18((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if (cVar1 < '\x05') {
      pfVar6 = FUN_8007b9fc((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
  }
  pfVar6 = (float *)0x0;
LAB_8007c094:
  if (DAT_805706f9 != '\0') {
    piVar2 = FUN_8004d970();
    if (*piVar2 == 0) {
      iVar3 = FUN_8007b204(pfVar5,pfVar6,(int)piVar2);
    }
    else {
      iVar3 = FUN_8007b504(pfVar5,pfVar6,(int)piVar2);
    }
    if (iVar3 == 0) {
      return;
    }
  }
  FUN_8007be9c(param_4,pfVar6);
  uVar7 = FUN_8004cc20(0,pfVar6);
  if (*(int *)(param_4 + 0x44) != 0) {
    uVar7 = FUN_8003dd7c(&LAB_800dadd0,*(int *)(param_4 + 0x44));
  }
  if (*(int *)(param_4 + 0x40) == 0) {
    FUN_8003a404(iVar4);
  }
  else {
    FUN_8003a8c0(uVar7,param_2,iVar4);
  }
  if (*(int *)(param_4 + 0x44) != 0) {
    FUN_80040128();
    FUN_8003dd7c(0,0);
  }
  return;
}
