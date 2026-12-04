// ===== 80258004 FUN_80258004 =====

void FUN_80258004(undefined2 *param_1,uint param_2)

{
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 auStack_3c [26];
  
  switch(param_2) {
  case 0:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbef,0);
    break;
  case 1:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf1,0);
    break;
  case 2:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf3,0);
    break;
  case 3:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf5,0);
    break;
  case 4:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf7,1);
    break;
  case 5:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbfa,1);
    break;
  case 6:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbfd,1);
    break;
  case 7:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cc00,2);
    break;
  case 8:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cc04,2);
    break;
  case 0xffffffc0:
    FUN_80257f18((undefined1 *)param_1,s_54210108624275221700372640043497_8033cb50,0xffec);
    break;
  default:
    FUN_80258004(auStack_3c,(int)param_2 / 2);
    FUN_80257c90((undefined1 *)param_1,(int)auStack_3c,(int)auStack_3c);
    if ((param_2 & 1) != 0) {
      local_68 = *param_1;
      local_66 = param_1[1];
      local_64 = param_1[2];
      local_62 = param_1[3];
      local_60 = param_1[4];
      local_5e = param_1[5];
      local_5c = param_1[6];
      local_5a = param_1[7];
      local_58 = param_1[8];
      local_56 = param_1[9];
      local_54 = param_1[10];
      local_52 = param_1[0xb];
      local_50 = param_1[0xc];
      local_4e = param_1[0xd];
      local_4c = param_1[0xe];
      local_4a = param_1[0xf];
      local_48 = param_1[0x10];
      local_46 = param_1[0x11];
      local_44 = param_1[0x12];
      local_42 = param_1[0x13];
      local_40 = param_1[0x14];
      if ((int)param_2 < 1) {
        FUN_80257f18((undefined1 *)auStack_3c,&DAT_8033cbed,0xffff);
      }
      else {
        FUN_80257f18((undefined1 *)auStack_3c,&DAT_8033cbf1,0);
      }
      FUN_80257c90((undefined1 *)param_1,(int)&local_68,(int)auStack_3c);
    }
    break;
  case 0xffffffcb:
    FUN_80257f18((undefined1 *)param_1,s_11102230246251565404236316680908_8033cb7e,0xfff0);
    break;
  case 0xffffffe0:
    FUN_80257f18((undefined1 *)param_1,s_23283064365386962890625_8033cba5,0xfff6);
    break;
  case 0xfffffff0:
    FUN_80257f18((undefined1 *)param_1,s_152587890625_8033cbbd,0xfffb);
    break;
  case 0xfffffff8:
    FUN_80257f18((undefined1 *)param_1,s_390625_8033cbca,0xfffd);
    break;
  case 0xfffffff9:
    FUN_80257f18((undefined1 *)param_1,s_78125_8033cbd1,0xfffd);
    break;
  case 0xfffffffa:
    FUN_80257f18((undefined1 *)param_1,s_15625_8033cbd7,0xfffe);
    break;
  case 0xfffffffb:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbdd,0xfffe);
    break;
  case 0xfffffffc:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbe2,0xfffe);
    break;
  case 0xfffffffd:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbe6,0xffff);
    break;
  case 0xfffffffe:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbea,0xffff);
    break;
  case 0xffffffff:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbed,0xffff);
  }
  return;
}
