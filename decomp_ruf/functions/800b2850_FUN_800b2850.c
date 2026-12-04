// ===== 800b2850 FUN_800b2850 =====

void FUN_800b2850(int param_1)

{
  int *piVar1;
  short local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x162c) != '\0') {
    local_14 = *(undefined4 *)(param_1 + 0xcf4);
    local_10 = *(undefined4 *)(param_1 + 0xcf8);
    local_c = *(undefined4 *)(param_1 + 0xcfc);
    local_18 = 0x2e8;
    local_16 = 1;
    local_15 = 1;
    FUN_80183710(*(int *)(param_1 + 0xda0),&local_18);
    if (local_18 != 0x2e8) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xe0);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_801a66e4(piVar1);
        (**(code **)(*piVar1 + 0x48))(piVar1,local_18,&local_14,&DAT_804890c8,local_15,local_16);
        piVar1[0x1f] = 1;
        (**(code **)(*piVar1 + 0x50))(piVar1,param_1 + 0xcf4);
        FUN_801a6adc(piVar1);
        FUN_800aef78(param_1,0x7d1);
      }
    }
  }
  return;
}
