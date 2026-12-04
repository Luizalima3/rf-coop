// ===== 802e6ea4 FUN_802e6ea4 =====

int * FUN_802e6ea4(int *param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039cdc8;
    if (*(char *)((int)param_1 + 0x101) < '\0') {
      piVar2 = (int *)param_1[0x39];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
        FUN_8026d4a0(DAT_80571d40);
      }
      *(byte *)((int)param_1 + 0x101) = *(byte *)((int)param_1 + 0x101) & 0x7f;
    }
    param_1[0x39] = 0;
    fVar1 = FLOAT_80577488;
    param_1[0x3a] = (int)FLOAT_80577488;
    param_1[0x3b] = (int)fVar1;
    piVar2 = (int *)param_1[10];
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x59) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      param_1[10] = 0;
    }
    (**(code **)(*param_1 + 0x78))(param_1);
    FUN_8025571c((int)(param_1 + 0x37),FUN_800fe97c,4,2);
    FUN_802e43e0();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
