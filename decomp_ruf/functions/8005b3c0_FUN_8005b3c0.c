// ===== 8005b3c0 FUN_8005b3c0 =====

void FUN_8005b3c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = FUN_80082730(0x10);
    if (uVar1 != 0) {
      FUN_8008bf04(-0x7fb92738,param_3);
      FUN_80091518(-0x7fb8e130,2,param_3);
      FUN_80091518(-0x7fb8e130,1,param_3);
    }
  }
  if (((param_2 & 0x20) != 0) && (uVar1 = FUN_80082730(0x20), uVar1 != 0)) {
    puVar4 = DAT_8046adec;
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar4;
      piVar2 = (int *)puVar4[2];
      puVar4 = puVar3;
      if (piVar2[0x1d] < 0) {
        (**(code **)(*piVar2 + 0x14))(piVar2,param_3);
      }
    }
  }
  return;
}
