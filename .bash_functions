run() {
    local src="${1:-main.cpp}"
    local exe="${2:-main}"
    g++ -std=c++23 -O0 -g -Wall -Wextra -Wshadow -fsanitize=address,undefined -I "$HOME/acl" "${src}" -o "${exe}" && "./${exe}"
}
# 2026/10/24 入出力を早くするやつを追記
# 2026/11/30 指定した分の問題を作る
mkabc() {
    if [ $# -lt 1 ] || [ $# -gt 2 ]; then
    return 1
    fi
    local dir="${HOME}/work/cpp-study/abc"
    local end_char="${2:-g}";
    if [[ ! "${end_char}" =~ ^[a-z]$ ]]; then
    return 1
    fi
    local alphabet=($(eval echo {a..${end_char}}))
    local contest="abc$1"
    for ((i=0; i<${#alphabet[@]}; i++))
    do
    local dirabc="${dir}/${contest}/${contest}_${alphabet[i]}"
    mkdir -p "${dirabc}"
    if [ ! -f "${dirabc}/main.cpp" ]; then
    cat > "${dirabc}/main.cpp" << EOF
// ${contest}_${alphabet[i]}
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
}
EOF
    fi
    done
    cd "${dir}/${contest}/${contest}_a"
    code main.cpp
}
_move_problem() {
    local step="${1}"
    if [[ ! "$(basename "${PWD}")" =~ ^abc[0-9]+_[a-z]$ ]]; then
    echo "ディレクトリが違います"
    return 1
    fi
    local current="$(basename "${PWD}")"
    local dif="${current: -1}"
    if [[ ( "${dif}" == "z" && "${step}" -eq 1 ) || ( "${dif}" == "a" && "${step}" -eq -1 ) ]]; then
    echo "次に行けません"
    else
    local alphabet=({a..z})
    for ((i=0; i<${#alphabet[@]}; i++))
    do
    if [[ "${dif}" == "${alphabet[i]}" ]]; then
    local next_index=$((i + step))
    local contest="${current%_*}"
    local target="${contest}_${alphabet[next_index]}"
    if [[ ! -d "../${target}" ]]; then
    echo "次の問題がありません"
    return 1
    fi
    cd ../
    cd "${target}" || return 1
    code main.cpp
    break
    fi
    done
    fi
}
next() {
    _move_problem "${1:-1}"
}
prev() {
    _move_problem "$((-${1:--1}))"
}
mkd() {
    mkdir -p "${1}"
    cd "${1}"
}
mkdd() {
    cd ../
    mkdir -p "${1}"
    cd "${1}"
}
mkf() {
    touch "${1}"
    code "${1}"
}
sbf() {
    code ~/work/cpp-study/.bash_functions
}
sbr() {
    source ~/.bashrc
}

# 2026/10/11（12日の0時くらいだった）
# 今日から日付を書くようにする
# そして.bash_functionsはcpp-studyに置くことにした（sbfいらないのでは？）
# cpp-studyのgitコマンド簡易化
gitaddcpp() {
    git add ~/work/cpp-study/
}
pushcpp() {
    git add ~/work/cpp-study/
    git commit -m "${1}" -m "${2}"
    git push
}

# 2026/10/12
# aojのitp1の構造を作るコマンド（ほぼmkabcの再利用）
# こんな複雑だったっけ
# 2026/10/24同様に追記
mkitp() {
    if [ $# -ne 1 ]; then
    return 1
    fi
    local dir="${HOME}/work/cpp-study/aoj/itp1"
    local alphabet=({a..d})
    local contest="itp1_$1"
    for ((i=0; i<${#alphabet[@]}; i++))
    do
    local diritp1="${dir}/${contest}/${contest}_${alphabet[i]}"
    mkdir -p "${diritp1}"
    if [ ! -f "${diritp1}/main.cpp" ]; then
    cat > "${diritp1}/main.cpp" << EOF
// ${contest}_${alphabet[i]}
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
}
EOF
    fi
    done
    cd "${dir}/${contest}/${contest}_a"
    code main.cpp
}
# itp用のnextとかを作る
# mkabcよりも複雑だったんだが
_move_problem_itp() {
    local step="${1}"
    if [[ ! "$(basename "${PWD}")" =~ ^itp1_[0-9]{1,2}_[a-d]$ ]]; then
    echo "ディレクトリが違います"
    return 1
    fi
    local current="$(basename "${PWD}")"
    local dif="${current: -1}"
    if [[ ( "${dif}" == "d" && "${step}" -eq 1 ) || ( "${dif}" == "a" && "${step}" -eq -1 ) ]]; then
    echo "次に行けません"
    else
    local alphabet=({a..d})
    cd ../
    for ((i=0; i<${#alphabet[@]}; i++))
    do
    if [[ "${dif}" == "${alphabet[i]}" ]]; then
    local contest="$(basename "${PWD}")"
    cd "${contest}_${alphabet[i+${step}]}"
    code main.cpp
    break
    fi
    done
    fi
}
# next"i"ね
nexti() {
    _move_problem_itp "${1:-1}"
}
# prev"i"ね
previ() {
    _move_problem_itp "${1:--1}"
}

# 2026/10/23(0時回ってるからほぼ24) ovmsの起動と停止コマンドを作る（エイリアスで良いのでは？）
ovms() {
    ~/bin/start-ovms.sh "$@"
}
ovstop() {
    ~/bin/stop-ovms.sh
}

# 2026/11/08 なんかこのコマンドが消えていましたよ
youtube() {
    local url="$1"
    local filename="$2"
    local format="wav"
    local output_dir="$HOME/work/tools/music"
    if [ -n "$3" ] && { [ "$3" = "mp3" ] || [ "$3" = "mp4" ]; }; then
        format="$3"
    fi
    local output_template="%(title)s.%(ext)s"
    if [ -n "$filename" ]; then
        output_template="${filename}.%(ext)s"
    fi

    if [ "$format" = "mp4" ]; then
        yt-dlp -f "bv*[ext=mp4]+ba[ext=m4a]/b[ext=mp4]/bv*+ba/b" \
            --merge-output-format mp4 \
            --remote-components ejs:github \
            -P "$output_dir" \
            -o "$output_template" \
            "$url"
    else
        yt-dlp -f "ba*/ba/b" \
            --remote-components ejs:github \
            -x \
            --audio-format "$format" \
            --audio-quality 0 \
            -P "$output_dir" \
            -o "$output_template" \
            "$url"
    fi
}
