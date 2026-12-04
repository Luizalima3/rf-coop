// ===== 8027de44 FUN_8027de44 =====

bool FUN_8027de44(char *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_78;
  uint local_74;
  undefined4 local_60;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_1c;
  
  local_48 = 0x12;
  local_30 = CONCAT22(local_30._0_2_,2);
  local_44 = CONCAT13(~((char)((byte)((uint)-param_3 >> 0x18) | (byte)((uint)param_3 >> 0x18)) >> 7)
                      ,local_44._1_3_) & 0x4ffffff;
  switch(param_2) {
  case 0:
    local_44._1_3_ = CONCAT12(0x30,local_44._2_2_);
    break;
  case 1:
    local_44._1_3_ = CONCAT12(0x31,local_44._2_2_);
    break;
  case 2:
    local_44._1_3_ = CONCAT12(0x33,local_44._2_2_);
    break;
  case 3:
    local_44._1_3_ = CONCAT12(0x32,local_44._2_2_);
    break;
  case 4:
    local_44._1_3_ = CONCAT12(0x35,local_44._2_2_);
    break;
  case 5:
    local_44._1_3_ = CONCAT12(0x37,local_44._2_2_);
    break;
  case 6:
    local_44._1_3_ = CONCAT12(0x32,local_44._2_2_);
    break;
  case 7:
    local_44._1_3_ = CONCAT12(0x35,local_44._2_2_);
    break;
  case 8:
    local_44._1_3_ = CONCAT12(0x37,local_44._2_2_);
    break;
  case 9:
    local_44._1_3_ = CONCAT12(0x3e,local_44._2_2_);
  }
  local_78 = 0x12;
  local_74 = local_44;
  local_60 = local_30;
  local_4c = param_4;
  local_1c = param_4;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_78,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}
