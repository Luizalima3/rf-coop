// ===== 8005d3f8 FUN_8005d3f8 =====

void FUN_8005d3f8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  double dVar3;
  
  DAT_80488d68 = 0;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x14,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x14);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x14,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f7384(puVar2,param_1);
  }
  dVar3 = (double)FLOAT_80572434;
  DAT_80571178 = param_2;
  DAT_8057117c = param_3;
  *(undefined4 **)(param_1 + 8) = puVar2;
  FUN_800523b0(dVar3,4,0x24);
  *(undefined4 *)(param_1 + 0xc) = 2;
  DAT_80571180 = 8;
  FUN_800b8708(-0x7fb79258);
  FUN_80146d58(-0x7fc2fce0);
  *(undefined4 *)(param_1 + 0x24) = 1;
  if (param_2 == 4) {
    *(undefined4 *)(param_1 + 0x10) = 0x10;
  }
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  return;
}
