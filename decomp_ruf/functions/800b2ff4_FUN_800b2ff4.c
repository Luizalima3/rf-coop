// ===== 800b2ff4 FUN_800b2ff4 =====

void FUN_800b2ff4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_28;
  int local_24;
  int local_20 [8];
  
  piVar1 = (int *)FUN_80255a0c();
  local_20[0] = (**(code **)(*piVar1 + 0x19c))();
  iVar2 = FUN_80149b0c(local_20);
  if (((int *)piVar1[0x369] == (int *)0x0) ||
     (iVar3 = (**(code **)(*(int *)piVar1[0x369] + 0x20))(), iVar3 == 0)) {
    if (param_4 < 0x12d) {
      iVar2 = 100;
    }
  }
  else {
    local_24 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    local_28 = FUN_8014967c(&local_24,piVar1[0x33b]);
    iVar2 = FUN_80149d4c(&local_28);
  }
  iVar3 = FUN_80080350(piVar1,param_5);
  uVar4 = FUN_80040b64();
  if (iVar2 + iVar3 < (int)(uVar4 % 100 + 1)) {
    piVar1[0x3b5] = 0;
    FUN_800b2bcc((int)piVar1);
    uVar4 = *(uint *)(param_5 + 0x30);
    if ((uVar4 & 0x400) == 0) {
      if ((uVar4 & 0x800) == 0) {
        if ((uVar4 & 0x1000) == 0) {
          if ((uVar4 & 0x2000) == 0) {
            piVar1[0x59d] = (int)FLOAT_80572c00;
          }
          else {
            piVar1[0x59d] = (int)FLOAT_8057072c;
          }
        }
        else {
          piVar1[0x59d] = (int)FLOAT_80570728;
        }
      }
      else {
        piVar1[0x59d] = (int)FLOAT_80570724;
      }
    }
    else {
      piVar1[0x59d] = (int)FLOAT_80570720;
    }
    if (param_3 == 0) {
      FUN_800b31dc((int)piVar1,4);
    }
    else {
      FUN_800b31dc((int)piVar1,3);
    }
  }
  FUN_80255a58();
  return;
}
