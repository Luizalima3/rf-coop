// ===== 801def24 FUN_801def24 =====

void FUN_801def24(int param_1)

{
  int iVar1;
  int *piVar2;
  
  DAT_8057118c = DAT_8057118c | 0x20000;
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),
               *(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0));
  iVar1 = *(int *)(param_1 + 0xd0c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
  }
  FUN_801dcc14(*(uint **)(param_1 + 0xd10),1);
  iVar1 = *(int *)(param_1 + 0xd14);
  if (iVar1 != 0) {
    FUN_8025571c(iVar1,FUN_801dd304,0x1c4,0x80);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0xd1c);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  FUN_801df0cc(param_1);
  piVar2 = (int *)FUN_800a7a44(0xbf6e);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x4c))(piVar2,0);
  }
  return;
}
