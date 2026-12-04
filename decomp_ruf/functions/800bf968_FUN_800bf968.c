// ===== 800bf968 FUN_800bf968 =====

void FUN_800bf968(int *param_1,int param_2)

{
  if (param_2 == 6) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x17,1,0);
    return;
  }
  if (param_2 < 6) {
    if (param_2 == 2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x16,1,0);
      return;
    }
    if (1 < param_2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x15,1,0);
      (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
      return;
    }
    if (param_2 < 0) {
      return;
    }
  }
  else if (7 < param_2) {
    return;
  }
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x15,1,0);
  return;
}
