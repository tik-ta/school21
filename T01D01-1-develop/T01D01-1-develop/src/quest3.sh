ssh-keygen
cat .ssh/id_rsa.pub
git clone ssh://git@repos-ssh.21-school.ru:2289/students/T01D01.ID_239606/jenevali_student.21_school.ru/T01D01-1.git
cd T01D01-1
cd src
sh ai_initial_module.sh
chmod +x ai_module_2.sh
nano important_data_for_ai_module_2.txt
mv door_management_fi door_management_files
cd door_management_files
mkdir door_configuration
mv *.conf door_configuration
mkdir door_map
mv door_map_1.1 door_map
mkdir door_logs
mv *.log door_logs
chmod +x ai_door_control.sh
git add . 
git status     
git commit -m "Задание 2"
git push origin master:develop 
