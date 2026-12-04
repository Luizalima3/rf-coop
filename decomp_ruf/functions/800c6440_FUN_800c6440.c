// ===== 800c6440 FUN_800c6440 =====

undefined4 FUN_800c6440(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if (param_2 == 0) {
    param_1[0x297] = 1;
    DAT_8057118c = DAT_8057118c | 0x100;
    param_1[0x27] = param_1[0x27] & 0xbfffffff;
    FUN_801a06a0();
    param_1[0x591] = 0;
    if (param_1[0x58e] != 0) {
      param_1[0x58e] = 0;
    }
    uVar4 = 0;
    do {
      if ((int *)param_1[0x58f] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x58f] + 0x18))();
        piVar2 = (int *)param_1[0x58f];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        param_1[0x58f] = 0;
      }
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < 2);
    uVar3 = 1;
  }
  else {
    param_1[0x27] = param_1[0x27] | 0x40000000;
    FUN_800c05f0(param_1,DAT_8057117c);
    local_1c = FLOAT_80572eac;
    param_1[0x297] = 0;
    DAT_8057118c = DAT_8057118c & 0xfffffeff;
    local_20 = local_1c;
    local_24 = local_1c;
    iVar1 = FUN_8006dbd0((int)param_1,&local_24,&local_28);
    if (iVar1 == 0) {
      param_1[0x58e] = 0;
      FUN_801a06a0();
      uVar3 = 0;
    }
    else {
      param_1[0x58e] = 1;
      piVar2 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      param_1[0x58a] = *piVar2;
      param_1[0x58b] = piVar2[1];
      param_1[0x58c] = piVar2[2];
      dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      param_1[0x58d] = (int)(float)dVar5;
      param_1[0x21] = (int)local_24;
      param_1[0x22] = (int)local_20;
      param_1[0x23] = (int)local_1c;
      param_1[1] = (int)local_24;
      param_1[2] = (int)local_20;
      param_1[3] = (int)local_1c;
      (**(code **)(*param_1 + 0x24))((double)local_28,param_1);
      FUN_801a06a0();
      uVar3 = 1;
    }
  }
  return uVar3;
}
