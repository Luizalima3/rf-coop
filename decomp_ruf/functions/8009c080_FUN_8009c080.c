// ===== 8009c080 FUN_8009c080 =====

int FUN_8009c080(int param_1,int *param_2,int param_3,uint *param_4,int param_5,uint param_6)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c [2];
  
  iVar3 = 0;
  if (param_5 == 0) {
    local_1c[0] = *(uint *)(param_1 + 0x60);
    iVar3 = 1;
    local_20 = *(uint *)(param_1 + 100);
  }
  else if ((-1 < param_5) && (param_5 < 3)) {
    uVar1 = FUN_8009af50(param_1,local_1c,&local_20,param_5,param_6);
    if ((char)uVar1 != '\0') {
      iVar3 = 1;
    }
  }
  FUN_8009ace8(&local_24,&local_28,local_1c[0],local_20,*(uint *)(param_1 + 0x40),
               *(uint *)(param_1 + 0x44));
  if (iVar3 != 0) {
    cVar2 = (**(code **)(param_1 + 0x10))(param_3,local_24,local_28,*(undefined4 *)(param_1 + 0x48))
    ;
    if (cVar2 == '\0') {
      iVar3 = 0;
    }
    else {
      *param_2 = param_3 + (local_1c[0] - local_24);
      *param_4 = local_20;
    }
  }
  return iVar3;
}
